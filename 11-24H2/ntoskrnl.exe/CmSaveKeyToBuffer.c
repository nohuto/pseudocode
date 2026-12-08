/*
 * XREFs of CmSaveKeyToBuffer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDumpKeyToBuffer
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     KeLeaveCriticalRegion
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 */

__int64 __fastcall CmSaveKeyToBuffer(void *a1, __int64 a2, unsigned int *a3)
{
  int v6; // r9d
  int v7; // ebx
  __int64 v8; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v10; // r8
  PVOID v11; // rdi
  __int64 v12; // rdx
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v15; // [rsp+38h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  Object = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  if ( v6 == 4 )
  {
    if ( CmpAcquireShutdownRundown() )
    {
      v7 = CmObReferenceObjectByHandle(a1, 0, v8, 0, &Object, 0LL);
      if ( v7 < 0 )
      {
        v11 = Object;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        CmpAttachToRegistryProcess(&ApcState);
        v10 = a2;
        v11 = Object;
        v7 = CmpDumpKeyToBuffer((__int64)Object, v12, v10, a3);
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        KeLeaveCriticalRegion();
      }
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      v7 = -1073741431;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
  return (unsigned int)v7;
}
