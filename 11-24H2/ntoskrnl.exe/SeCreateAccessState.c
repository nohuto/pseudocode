/*
 * XREFs of SeCreateAccessState
 * Callers:
 *     CMFCheckAccess
 *     NtGetNextProcess
 *     NtGetNextThread
 *     ObDuplicateObject
 *     ObReferenceObjectByNameEx
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCheckCpuPartitionCreateAccess
 *     PspReferenceCpuPartitionByHandle
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateTokenEx
 *     SeSubProcessToken
 *     WmipCreateGuidObject
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall SeCreateAccessState(_QWORD *a1, _QWORD *a2, int a3, _DWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rsi
  _QWORD *v10; // rdi
  ULONG_PTR v11; // rax
  struct _KTHREAD *v13; // r13
  _QWORD *v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-30h]

  CurrentThread = KeGetCurrentThread();
  v15 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v16 = *(_QWORD *)(Process + 464);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v13 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v13);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v10 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v10, 'uSeS');
      LODWORD(v15) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v10 = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v13);
  }
  else
  {
    v10 = 0LL;
  }
  v14 = v10;
  v11 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  *((_QWORD *)&v15 + 1) = v11;
  if ( SeTokenLeakTracking )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 1144) + 284LL));
      if ( v11 == SepTokenLeakToken )
      {
        __debugbreak();
      }
      v10 = v14;
    }
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10[143] + 284LL));
      if ( v14 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  return SepCreateAccessStateFromSubjectContext(&v14, a1, a2, a3, a4);
}
