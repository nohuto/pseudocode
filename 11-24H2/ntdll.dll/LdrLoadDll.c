/*
 * XREFs of LdrLoadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeKernel32Functions
 *     RtlLogMessageInEventLogger
 *     SbpResolveBasedOnName
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpLoadDll
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     RtlReleasePath
 */

NTSTATUS LdrLoadDll(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  int v4; // ebx
  signed int v8; // r9d
  ULONG v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // ecx
  wchar_t *Buffer; // rbp
  int Dll; // ebx
  char *v15; // rcx
  __int64 v17; // rcx
  char v18; // [rsp+28h] [rbp-C0h]
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR Path[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-98h]
  __int128 v22; // [rsp+60h] [rbp-88h]
  __int128 v23; // [rsp+70h] [rbp-78h]
  __int128 v24; // [rsp+80h] [rbp-68h]
  __int128 v25; // [rsp+90h] [rbp-58h]
  __int128 v26; // [rsp+A0h] [rbp-48h]
  __int128 v27; // [rsp+B0h] [rbp-38h]

  v4 = 0;
  BaseAddress[0] = 0LL;
  *(_OWORD *)Path = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( DllCharacteristics )
  {
    v8 = *DllCharacteristics;
    v9 = 2 * (*DllCharacteristics & 4);
    v10 = v9 | 0x40;
    if ( (v8 & 2) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 0x80;
    if ( (v8 & 0x800000) == 0 )
    {
      v11 = v10;
    }
    v12 = v11 | 0x100;
    if ( (v8 & 0x1000) == 0 )
    {
      v12 = v11;
    }
    v4 = v12 | 0x400000;
    if ( v8 >= 0 )
    {
      v4 = v12;
    }
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1347LL, "LdrLoadDll", 3, "DLL name: %wZ\n", (char)DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1348LL, "LdrLoadDll", 5, "%wZ\n", (char)DllName);
  if ( (LdrpPolicyBits & 4) == 0 && ((unsigned __int16)DllPath & 0x401) == 0x401LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v4 & 8) == 0 || (LdrpPolicyBits & 8) != 0 )
  {
    if ( (NtCurrentTeb()->SameTebFlags & 0x2000) != 0 )
    {
      Dll = -1073740004;
      LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1405LL, "LdrLoadDll", 4, "Status: 0x%08lx\n", 28);
    }
    else
    {
      Buffer = DllName->Buffer;
      if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
      {
        *(_QWORD *)&v22 = DllName->Buffer;
        DWORD2(v21) = (unsigned int)DllPath & 0xFFFFFFFE;
      }
      else
      {
        Path[0] = DllPath;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1552LL,
          "LdrpInitializeDllPath",
          2,
          "DLL search path passed in externally: %ws\n",
          (char)DllPath);
        LdrpLogDllStateEx2(v17, Buffer, DllPath, 0x14C0u);
      }
      Dll = LdrpLoadDll((UNICODE_STRING *)DllName, (__int64)Path, v4, (__int64 *)BaseAddress);
      if ( BYTE12(v27) )
      {
        RtlReleasePath(Path[0]);
      }
      if ( Dll >= 0 )
      {
        v15 = (char *)BaseAddress[0];
        *DllHandle = (PVOID)*((_QWORD *)BaseAddress[0] + 6);
        LdrpDereferenceModule(v15);
      }
      LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1405LL, "LdrLoadDll", 4, "Status: 0x%08lx\n", Dll);
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrapi.c",
      1371LL,
      "LdrLoadDll",
      0,
      "Nonpackaged process attempted to load a packaged DLL.\n",
      v18);
    Dll = -1073741398;
    LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1405LL, "LdrLoadDll", 4, "Status: 0x%08lx\n", 170);
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1406LL, "LdrLoadDll", 6, "%x\n", Dll);
  return Dll;
}
