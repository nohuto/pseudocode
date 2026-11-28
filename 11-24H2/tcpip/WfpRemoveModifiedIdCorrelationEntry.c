/*
 * XREFs of WfpRemoveModifiedIdCorrelationEntry @ 0x1400EF0B0
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpRemoveModifiedIdCorrelationEntry(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  PVOID *i; // rcx
  PVOID *v4; // rdx
  PVOID **v5; // rax
  _DWORD *v6; // rcx
  unsigned int v7; // [rsp+34h] [rbp+Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  v7 = HIDWORD(a1);
  v1 = a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v2 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v2 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v2 = 4;
    }
  }
  for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
  {
    if ( (PVOID)__PAIR64__(v7, v1) == i[4] )
    {
      v4 = (PVOID *)*i;
      v5 = (PVOID **)i[1];
      if ( *((PVOID **)*i + 1) != i || *v5 != i )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = v5;
      ExFreePoolWithTag(i, 0);
      break;
    }
  }
  if ( gWfpPerProContext )
  {
    v6 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v6 == 4 )
      *v6 = 0;
  }
  NdisReleaseRWLock(gModifiedIDCorrelationList, &LockState);
}
