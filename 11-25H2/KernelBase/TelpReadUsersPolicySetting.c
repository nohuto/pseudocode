/*
 * XREFs of TelpReadUsersPolicySetting @ 0x18015AB28
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18015A984 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18015AA58 (TelpReadMdmSetting.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegQueryInfoKeyW @ 0x180048A30 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     TelpReadRegistryDword @ 0x18015A8A8 (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015A928 (TelGetLocalAllowTelemetryRegPath.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_DWORD *a1, signed int *a2, const WCHAR *a3)
{
  DWORD v3; // esi
  signed int v5; // r14d
  char *LocalAllowTelemetryRegPath; // rax
  int v7; // ebx
  unsigned int v8; // r10d
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD v11; // r13d
  WCHAR *Heap; // r15
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  char v16; // [rsp+60h] [rbp-A0h]
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  signed int *v22; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v3 = 0;
  lpValue = a3;
  v22 = a2;
  *a1 = 1;
  hKey = 0LL;
  v16 = 0;
  v5 = 3;
  memset_0(SourceString, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = (char *)TelGetLocalAllowTelemetryRegPath();
  v7 = StringCchCopyW((char *)SourceString, 260LL, LocalAllowTelemetryRegPath);
  if ( v7 < 0 )
    goto LABEL_26;
  v7 = StringCchCatW(SourceString, v8, (char *)L"\\Users");
  if ( v7 < 0 )
    goto LABEL_26;
  v9 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20019u, (PHANDLE)&hKey, 0LL);
  v7 = v9;
  if ( v9 > 0 )
    v7 = (unsigned __int16)v9 | 0x80070000;
  if ( v7 < 0 )
    goto LABEL_26;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v7 = v10;
  if ( v10 > 0 )
    v7 = (unsigned __int16)v10 | 0x80070000;
  if ( v7 < 0 )
  {
LABEL_26:
    if ( v7 == -2147024894 )
    {
      v7 = 0;
      *a1 = 0;
    }
  }
  else
  {
    v11 = cbMaxSubKeyLen + 1;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
    if ( Heap )
    {
      while ( v3 < cSubKeys )
      {
        cchName = v11;
        cbMaxSubKeyLen = 0;
        v13 = RegEnumKeyExW(hKey, v3, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
        v7 = v13;
        if ( v13 > 0 )
          v7 = (unsigned __int16)v13 | 0x80070000;
        if ( v7 != -2147024894 )
        {
          if ( v7 < 0 )
            goto LABEL_25;
          v14 = TelpReadRegistryDword(&cbMaxSubKeyLen, hKey, Heap, lpValue);
          v7 = v14;
          if ( v14 != -2147024894 )
          {
            if ( v14 < 0 )
              goto LABEL_25;
            v16 = 1;
            if ( (int)cbMaxSubKeyLen < v5 )
              v5 = cbMaxSubKeyLen;
          }
        }
        ++v3;
      }
      if ( v16 )
        *v22 = v5;
      else
        *a1 = 0;
      v7 = 0;
LABEL_25:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
      v7 = -2147024882;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E8,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
