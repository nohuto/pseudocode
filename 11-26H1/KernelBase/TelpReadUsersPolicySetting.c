/*
 * XREFs of TelpReadUsersPolicySetting @ 0x18015F848
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18015F6A0 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18015F774 (TelpReadMdmSetting.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     TelpReadRegistryDword @ 0x18015F5C0 (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015F644 (TelGetLocalAllowTelemetryRegPath.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_DWORD *a1, signed int *a2, const WCHAR *a3)
{
  DWORD v4; // r14d
  unsigned __int16 *LocalAllowTelemetryRegPath; // rax
  int v6; // ebx
  unsigned int v7; // r10d
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  DWORD v10; // ebx
  PVOID ProcessHeap; // rcx
  WCHAR *Heap; // r15
  char v13; // r12
  signed int v14; // esi
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  DWORD v22; // [rsp+74h] [rbp-8Ch]
  LPCWSTR lpValue; // [rsp+78h] [rbp-88h]
  signed int *v24; // [rsp+80h] [rbp-80h]
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  lpValue = a3;
  v24 = a2;
  v4 = 0;
  *a1 = 1;
  hKey = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = (unsigned __int16 *)TelGetLocalAllowTelemetryRegPath();
  v6 = StringCchCopyW(SourceString, 0x104uLL, LocalAllowTelemetryRegPath);
  if ( v6 < 0 )
    goto LABEL_27;
  v6 = StringCchCatW(SourceString, v7, L"\\Users");
  if ( v6 < 0 )
    goto LABEL_27;
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20019u, (PHANDLE)&hKey, 0LL);
  v6 = v8;
  if ( v8 > 0 )
    v6 = (unsigned __int16)v8 | 0x80070000;
  if ( v6 < 0 )
    goto LABEL_27;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = v9;
  if ( v9 > 0 )
    v6 = (unsigned __int16)v9 | 0x80070000;
  if ( v6 < 0 )
  {
LABEL_27:
    if ( v6 == -2147024894 )
    {
      v6 = 0;
      *a1 = 0;
    }
  }
  else
  {
    v10 = cbMaxSubKeyLen + 1;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v22 = cbMaxSubKeyLen + 1;
    Heap = (WCHAR *)RtlAllocateHeap(ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
    if ( Heap )
    {
      v13 = 0;
      v14 = 3;
      while ( v4 < cSubKeys )
      {
        cchName = v10;
        cbMaxSubKeyLen = 0;
        v15 = RegEnumKeyExW(hKey, v4, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
        v6 = v15;
        if ( v15 > 0 )
          v6 = (unsigned __int16)v15 | 0x80070000;
        if ( v6 != -2147024894 )
        {
          if ( v6 < 0 )
            goto LABEL_26;
          v16 = TelpReadRegistryDword(&cbMaxSubKeyLen, hKey, Heap, lpValue);
          v6 = v16;
          if ( v16 != -2147024894 )
          {
            if ( v16 < 0 )
              goto LABEL_26;
            v13 = 1;
            if ( (int)cbMaxSubKeyLen < v14 )
              v14 = cbMaxSubKeyLen;
          }
        }
        v10 = v22;
        ++v4;
      }
      if ( v13 )
        *v24 = v14;
      else
        *a1 = 0;
      v6 = 0;
LABEL_26:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E8,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
