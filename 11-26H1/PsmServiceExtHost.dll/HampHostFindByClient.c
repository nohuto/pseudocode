/*
 * XREFs of ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 * Callers:
 *     ?HamSrvCreateExtendedExecution@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_EXTENDED_EXECUTION_REASON@@PEBGPEA_K@Z
 *     ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 *     ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 *     ?HamSrvTerminateSelfOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callees:
 *     ?HampClientAcquireLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 */

__int64 __fastcall HampHostFindByClient(__int64 a1, char a2, struct _RM_HAM_ACTIVITY_HOST **a3, unsigned __int64 *a4)
{
  void *v8; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v10; // rax
  int v11; // ebx
  HANDLE TargetHandle; // [rsp+60h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  HampClientAcquireLockShared((_RTL_SRWLOCK *)a1);
  v8 = *(void **)(a1 + 192);
  if ( v8 )
  {
    CurrentProcess = GetCurrentProcess();
    v10 = GetCurrentProcess();
    v11 = NtDuplicateObject(v10, v8, CurrentProcess, &TargetHandle, 0x1000u, 0, 0);
    HampClientReleaseLockShared((_RTL_SRWLOCK *)a1);
    if ( v11 >= 0 )
    {
      v11 = HampHostFindByProcessHandle(
              (*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
              TargetHandle,
              a2,
              a3,
              a4);
      if ( v11 >= 0 )
      {
        v11 = 0;
      }
    }
  }
  else
  {
    v11 = -1073741816;
    HampClientReleaseLockShared((_RTL_SRWLOCK *)a1);
  }
  if ( TargetHandle )
  {
    NtClose(TargetHandle);
  }
  return (unsigned int)v11;
}
