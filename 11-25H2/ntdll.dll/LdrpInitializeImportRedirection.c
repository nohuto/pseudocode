/*
 * XREFs of LdrpInitializeImportRedirection
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpAcquireLoaderLock
 *     LdrpBuildImportRedirection
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpInitializeDllPath
 *     LdrpInitializeGraphRecurse
 *     LdrpLoadDll
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     LdrpReleaseLoaderLock
 *     memset$thunk$772440563353939046
 */

__int64 LdrpInitializeImportRedirection()
{
  int v0; // ebx
  _UNICODE_STRING *p_RedirectionDllName; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v8[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v10[128]; // [rsp+40h] [rbp-98h] BYREF

  memset_thunk_772440563353939046(v10, 0, 0x80uLL);
  v9 = 0LL;
  v0 = 0;
  p_RedirectionDllName = &NtCurrentPeb()->ProcessParameters->RedirectionDllName;
  if ( p_RedirectionDllName->Length )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrredirect.c",
      557LL,
      "LdrpInitializeImportRedirection",
      2,
      "Loading import redirection DLL: '%wZ'\n",
      (char)p_RedirectionDllName);
    LdrpInitializeDllPath(0LL, 0LL, (__int64)v10);
    v0 = LdrpLoadDll(p_RedirectionDllName, (__int64)v10, 16777217, &v9);
    LdrpReleaseDllPath((__int64)v10, v3);
    if ( v0 >= 0 )
    {
      v4 = v9;
      v5 = LdrpBuildImportRedirection(v9);
      v0 = v5;
      if ( v5 >= 0 )
      {
        LdrpDrainWorkQueue(0);
        LdrpAcquireLoaderLock();
        v6 = *(_QWORD *)(v4 + 152);
        v8[0] = 0;
        v0 = LdrpInitializeGraphRecurse(v6, 0LL, v8);
        LdrpReleaseLoaderLock(v7, 2u, v0);
        LdrpDropLastInProgressCount();
        if ( v0 >= 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v4 + 152) + 24LL) = -1;
          *(_WORD *)(**(_QWORD **)(v4 + 152) - 52LL) = -1;
          LdrpLogImportRedirectionTelemetry(v4);
          LdrpRedirectionModule = v4;
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrredirect.c",
          584LL,
          "LdrpInitializeImportRedirection",
          0,
          "Unable to build import redirection Table, Status = 0x%x\n",
          v5);
      }
    }
  }
  return (unsigned int)v0;
}
