/*
 * XREFs of WfpAleLookupProcessInformation @ 0x14003EB90
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x14003ED70 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupProcessInformation(__int64 a1, ULONG_PTR **a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  ULONG_PTR *p_Signature; // rax
  _DWORD *v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+18h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = ((HIBYTE(a1)
       + 37
       * (BYTE6(a1)
        + 37
        * (BYTE5(a1)
         + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))))) << gAleNumHashEntryBits) | 3;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
  v6 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v4, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( *p_Signature == a1 )
    {
      *a2 = p_Signature;
      goto LABEL_8;
    }
  }
  v6 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupProcessInformation", -1073741275);
LABEL_8:
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v6;
}
