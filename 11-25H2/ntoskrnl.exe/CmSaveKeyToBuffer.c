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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // r8
  PVOID v14; // rdi
  __int64 v15; // rdx
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  Object = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v18);
  if ( v9 == 4 )
  {
    if ( (unsigned __int8)CmpAcquireShutdownRundown(v7, v6, v8) )
    {
      v10 = CmObReferenceObjectByHandle(a1, 0, v11, 0, &Object, 0LL);
      if ( v10 < 0 )
      {
        v14 = Object;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        CmpAttachToRegistryProcess(&ApcState);
        v13 = a2;
        v14 = Object;
        v10 = CmpDumpKeyToBuffer((__int64)Object, v15, v13, a3);
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        KeLeaveCriticalRegion();
      }
      if ( v14 )
      {
        ObfDereferenceObject(v14);
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      v10 = -1073741431;
    }
  }
  else
  {
    v10 = -1073741637;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v18);
  return (unsigned int)v10;
}
