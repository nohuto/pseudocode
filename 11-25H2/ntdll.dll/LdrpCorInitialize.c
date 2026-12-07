/*
 * XREFs of LdrpCorInitialize
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpBuildSystem32FileName
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpGetProcedureAddress
 *     LdrpLoadDll
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpSysVolFree
 *     RtlQueryEnvironmentVariable
 */

__int64 __fastcall LdrpCorInitialize(char **a1)
{
  bool v2; // bl
  int Dll; // ebx
  UNICODE_STRING *v4; // rcx
  __int64 v6; // rdx
  char *v7; // rdi
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-1C8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-1C0h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-1B8h] BYREF
  int v11; // [rsp+50h] [rbp-1A8h] BYREF
  _WORD *v12; // [rsp+58h] [rbp-1A0h]
  _WORD v13[128]; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v14[128]; // [rsp+160h] [rbp-98h] BYREF

  v10 = 0LL;
  memset_thunk_772440563353939046(v14, 0, 0x80uLL);
  v2 = 1;
  BaseAddress = 0LL;
  memset_thunk_772440563353939046(&v11, 0, 0x110uLL);
  ReturnLength = 0LL;
  RtlEnterCriticalSection(&FastPebLock);
  if ( RtlQueryEnvironmentVariable(0LL, L"COMPLUS_InstallRoot", 0x13uLL, 0LL, 0LL, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    v2 = RtlQueryEnvironmentVariable(0LL, L"COMPLUS_Version", 0xFuLL, 0LL, 0LL, &ReturnLength) != STATUS_BUFFER_TOO_SMALL;
  }
  RtlLeaveCriticalSection(&FastPebLock);
  v12 = v13;
  v11 = 0x1000000;
  v13[0] = 0;
  if ( v2 )
  {
    Dll = LdrpBuildSystem32FileName((unsigned __int16 *)&v11, &LdrpMscoreeDllName);
    v4 = (UNICODE_STRING *)&v11;
  }
  else
  {
    v4 = (UNICODE_STRING *)&LdrpMscoreeDllName;
    Dll = 0;
  }
  if ( Dll >= 0 )
  {
    Dll = LdrpLoadDll(v4, (__int64)v14, 1, (__int64 *)&BaseAddress);
    LdrpReleaseDllPath((__int64)v14, v6);
    if ( Dll >= 0 )
    {
      v7 = (char *)BaseAddress;
      Dll = LdrpGetProcedureAddress(*((_QWORD *)BaseAddress + 6), "_CorExeMain", 0, (char **)&v10);
      if ( Dll < 0 )
      {
        LdrpDecrementModuleLoadCountEx((__int64)v7, 0LL);
      }
      else
      {
        LdrpCorExeMainRoutine = __ROR8__(v10 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
        *a1 = v7;
      }
      LdrpDereferenceModule(v7);
    }
  }
  if ( v13 != v12 )
  {
    RtlpSysVolFree(v12);
  }
  return (unsigned int)Dll;
}
