/*
 * XREFs of LdrpInitializeKernel32Functions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadDll
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpCodeAuthzInitialize
 *     LdrpFindLoadedDllInternal
 *     LdrpLogInternal
 *     LdrpSnapKernelBaseExtensions
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LdrpInitializeKernel32Functions(PVOID *ProcedureAddress)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  NTSTATUS ProcedureAddressForCaller; // eax
  int v7; // eax
  NTSTATUS v9; // [rsp+30h] [rbp-D0h]
  NTSTATUS v10; // [rsp+30h] [rbp-D0h]
  NTSTATUS v11; // [rsp+38h] [rbp-C8h]
  PVOID DllHandle; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp-B0h] BYREF
  PVOID ProcedureAddressa; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING Source; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v17; // [rsp+70h] [rbp-90h] BYREF
  PVOID CallerAddress; // [rsp+198h] [rbp+98h]

  ProcedureAddressa = 0LL;
  v14 = 0LL;
  DllHandle = 0LL;
  memset_thunk_772440563353939046(&Source, 0, 0x110uLL);
  v13 = 0;
  Source.Buffer = (wchar_t *)&v17;
  *ProcedureAddress = 0LL;
  *(_DWORD *)&Source.Length = 0x1000000;
  v17 = 0;
  LdrpAppendUnicodeStringToFilenameBuffer(&Source.Length, (const void **)&LdrpKernel32DllName);
  if ( (int)LdrpFindLoadedDllInternal(&Source, 0LL, &v14, &v13, 32) >= 0 )
  {
    DllHandle = (PVOID)*((_QWORD *)v14 + 6);
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x20000000) == 0 )
    {
      goto LABEL_4;
    }
LABEL_6:
    v5 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernelbaseDllName, &DllHandle);
    v3 = v5;
    if ( v5 < 0 )
    {
      v9 = v5;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        2255LL,
        "LdrpInitializeKernel32Functions",
        0,
        "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
        (char)&LdrpKernelbaseDllName,
        v9);
    }
    else
    {
      v3 = LdrpCodeAuthzInitialize();
      if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741515 )
      {
        ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                      DllHandle,
                                      &stru_180178B88,
                                      0,
                                      &ProcedureAddressa,
                                      0,
                                      CallerAddress);
        v3 = ProcedureAddressForCaller;
        if ( ProcedureAddressForCaller < 0 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            2289LL,
            "LdrpInitializeKernel32Functions",
            0,
            "Finding KernelbasePostInit failed with status 0x%08lx\n",
            ProcedureAddressForCaller);
        }
        else
        {
          v7 = ((__int64 (*)(void))ProcedureAddressa)();
          v3 = v7;
          if ( v7 < 0 )
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              2298LL,
              "LdrpInitializeKernel32Functions",
              0,
              "Calling KernelbasePostInit failed with status 0x%08lx\n",
              v7);
          }
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          2271LL,
          "LdrpInitializeKernel32Functions",
          0,
          "LdrpCodeAuthzInitialize failed with status 0x%08lx\n",
          v3);
      }
    }
    return v3;
  }
  v2 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernel32DllName, &DllHandle);
  v3 = v2;
  if ( v2 == STATUS_DLL_NOT_FOUND )
  {
    goto LABEL_6;
  }
  if ( v2 < 0 )
  {
    v10 = v2;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      2167LL,
      "LdrpInitializeKernel32Functions",
      0,
      "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
      (char)&LdrpKernel32DllName,
      v10);
    return v3;
  }
LABEL_4:
  v4 = LdrGetProcedureAddressForCaller(
         DllHandle,
         &stru_180178B78,
         0,
         &Kernel32ThreadInitThunkFunction,
         0,
         CallerAddress);
  v3 = v4;
  if ( v4 < 0 )
  {
    v11 = v4;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      2190LL,
      "LdrpInitializeKernel32Functions",
      0,
      "Locating procedure \"%Z\" in Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
      (char)&stru_180178B78,
      &LdrpKernel32DllName,
      v11);
    return v3;
  }
  LdrGetProcedureAddressForCaller(DllHandle, &stru_180178B98, 0, ProcedureAddress, 0, CallerAddress);
  v3 = (unsigned int)LdrpSnapKernelBaseExtensions();
  if ( (v3 & 0x80000000) == 0 )
  {
    goto LABEL_6;
  }
  return v3;
}
