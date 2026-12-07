/*
 * XREFs of LdrGetDllHandle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDll
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 */

NTSTATUS LdrGetDllHandle(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  wchar_t *Buffer; // rbp
  __int64 v8; // rdx
  int LoadedDll; // ebx
  char *v10; // rcx
  __int64 v12; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t *v14[3]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-90h]
  wchar_t *v16; // [rsp+60h] [rbp-88h]

  BaseAddress = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2314LL, "LdrGetDllHandleEx", 3, "DLL name: %wZ\n", (char)DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2315LL, "LdrGetDllHandleEx", 5, "%wZ\n", (char)DllName);
  Buffer = DllName->Buffer;
  memset_thunk_772440563353939046(v14, 0, 0x80uLL);
  if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
  {
    v16 = Buffer;
    v15 = (unsigned int)DllPath & 0xFFFFFFFE;
  }
  else
  {
    v14[0] = (wchar_t *)DllPath;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      1552LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      (char)DllPath);
    LdrpLogDllStateEx2(v12, Buffer, DllPath, 0x14C0u);
  }
  if ( DllHandle )
  {
    LoadedDll = LdrpFindLoadedDll((UNICODE_STRING *)DllName, v14, (volatile signed __int32 **)&BaseAddress);
    if ( LoadedDll >= 0 )
    {
      v10 = (char *)BaseAddress;
      *DllHandle = (PVOID)*((_QWORD *)BaseAddress + 6);
      LdrpDereferenceModule(v10);
    }
  }
  else
  {
    LoadedDll = -1073741811;
  }
  LdrpReleaseDllPath((__int64)v14, v8);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2363LL, "LdrGetDllHandleEx", 4, "Status: 0x%08lx\n", LoadedDll);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2364LL, "LdrGetDllHandleEx", 6, "%x\n", LoadedDll);
  return LoadedDll;
}
