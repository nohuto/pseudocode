/*
 * XREFs of DefineDosDeviceW @ 0x1800FF6E0
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CsrBasepDefineDosDevice @ 0x1800FF8A8 (CsrBasepDefineDosDevice.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // r14
  NTSTATUS inited; // eax
  int v7; // esi
  NTSTATUS v9; // ecx
  unsigned int v10; // ecx
  HMODULE Library; // rax
  HMODULE v12; // rdi
  __int32 (__cdecl *BroadcastSystemMessageW)(DWORD, LPDWORD, UINT, WPARAM, LPARAM); // rax
  int v14; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+5Ch] [rbp-24h]
  int v19; // [rsp+64h] [rbp-1Ch]
  __int16 v20; // [rsp+68h] [rbp-18h]
  __int16 v21; // [rsp+6Ah] [rbp-16h]

  v21 = 0;
  v14 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2508);
  DestinationString = 0LL;
  NtPathName = 0LL;
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 4) != 0 && (dwFlags & 2) == 0
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
    goto LABEL_20;
  if ( !lpTargetPath )
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
    goto LABEL_9;
  }
  if ( (dwFlags & 1) != 0 )
  {
    inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
    if ( inited >= 0 )
      goto LABEL_9;
LABEL_20:
    v9 = inited;
    goto LABEL_17;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
  {
    v9 = -1073741773;
    goto LABEL_17;
  }
LABEL_9:
  v7 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
  if ( NtPathName.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&NtPathName);
  if ( v7 < 0 )
  {
    v9 = v7;
LABEL_17:
    BaseSetLastNTError(v9);
    return 0;
  }
  if ( (dwFlags & 8) == 0 && DestinationString.Length == 4 && DestinationString.Buffer[1] == 58 )
  {
    v10 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v10 < 0x1A && !v5 )
    {
      v17 = 20;
      v19 = 1 << v10;
      v18 = 2LL;
      v20 = 2;
      Library = LoadLibraryExW(L"USER32.DLL", 0LL, 0);
      v12 = Library;
      if ( Library )
      {
        BroadcastSystemMessageW = (__int32 (__cdecl *)(DWORD, LPDWORD, UINT, WPARAM, LPARAM))GetProcAddress(
                                                                                               Library,
                                                                                               "BroadcastSystemMessageW");
        if ( BroadcastSystemMessageW )
          ((void (__fastcall *)(__int64, int *, __int64, __int64, int *))BroadcastSystemMessageW)(
            104LL,
            &v14,
            537LL,
            2 * (dwFlags & 2 | 0x4000LL),
            &v17);
      }
      FreeLibrary(v12);
    }
  }
  return 1;
}
