/*
 * XREFs of LdrGetDllHandleEx
 * Callers:
 *     CsrClientConnectToServer
 *     SbpResolveBasedOnName
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDll
 *     LdrpIncrementModuleLoadCount
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 */

NTSTATUS LdrGetDllHandleEx(
        ULONG Flags,
        PCWSTR DllPath,
        PULONG DllCharacteristics,
        PCUNICODE_STRING DllName,
        PVOID *DllHandle)
{
  wchar_t *Buffer; // rdi
  char *v9; // rdx
  int LoadedDll; // ebx
  ULONG v12; // edi
  PVOID v13; // rbp
  int Count; // eax
  __int64 v15; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t *v17[3]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-90h]
  wchar_t *v19; // [rsp+60h] [rbp-88h]

  BaseAddress = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2314LL, "LdrGetDllHandleEx", 3, "DLL name: %wZ\n", (char)DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2315LL, "LdrGetDllHandleEx", 5, "%wZ\n", (char)DllName);
  Buffer = DllName->Buffer;
  memset_thunk_772440563353939046(v17, 0, 0x80uLL);
  if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
  {
    v19 = Buffer;
    v18 = (unsigned int)DllPath & 0xFFFFFFFE;
  }
  else
  {
    v17[0] = (wchar_t *)DllPath;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      1552LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      (char)DllPath);
    LdrpLogDllStateEx2(v15, Buffer, DllPath, 0x14C0u);
  }
  if ( (Flags & 0xFFFFFFF8) != 0 || (Flags & 3) == 3 )
  {
    goto LABEL_5;
  }
  if ( DllHandle )
  {
    v12 = Flags & 2;
    goto LABEL_11;
  }
  v12 = Flags & 2;
  if ( (Flags & 2) != 0 )
  {
LABEL_11:
    LoadedDll = LdrpFindLoadedDll((UNICODE_STRING *)DllName, v17, (volatile signed __int32 **)&BaseAddress);
    if ( LoadedDll < 0 )
    {
      goto LABEL_8;
    }
    v13 = BaseAddress;
    if ( v12 )
    {
      Count = LdrpPinModule((PLDR_DATA_TABLE_ENTRY)BaseAddress);
    }
    else
    {
      if ( (Flags & 1) != 0 )
      {
        goto LABEL_14;
      }
      Count = LdrpIncrementModuleLoadCount((__int64)BaseAddress, v9);
    }
    LoadedDll = Count;
    if ( Count < 0 )
    {
LABEL_7:
      LdrpDereferenceModule((char *)v13);
      goto LABEL_8;
    }
LABEL_14:
    if ( DllHandle )
    {
      *DllHandle = (PVOID)*((_QWORD *)v13 + 6);
    }
    goto LABEL_7;
  }
LABEL_5:
  LoadedDll = -1073741811;
LABEL_8:
  LdrpReleaseDllPath((__int64)v17, (__int64)v9);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2363LL, "LdrGetDllHandleEx", 4, "Status: 0x%08lx\n", LoadedDll);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2364LL, "LdrGetDllHandleEx", 6, "%x\n", LoadedDll);
  return LoadedDll;
}
