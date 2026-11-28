/*
 * XREFs of DefineDosDeviceW @ 0x180102990
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     CsrBasepDefineDosDevice @ 0x180102B5C (CsrBasepDefineDosDevice.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  NTSTATUS inited; // eax
  int v7; // edi
  NTSTATUS v9; // ecx
  unsigned int v10; // ecx
  HMODULE Library; // rax
  HMODULE v12; // rdi
  __int32 (__cdecl *BroadcastSystemMessageW)(DWORD, LPDWORD, UINT, WPARAM, LPARAM); // rax
  int v14; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+68h] [rbp-18h]

  v14 = 8;
  v18 = 0;
  DestinationString = 0LL;
  NtPathName = 0LL;
  v17 = 0LL;
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 4) != 0 && (dwFlags & 2) == 0
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (v5 = *(_BYTE *)(BaseStaticServerData + 2508), (dwFlags & 0x10) != 0)
    && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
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
      LODWORD(v17) = 20;
      HIDWORD(v17) = 1 << v10;
      *(_QWORD *)((char *)&v17 + 4) = 2LL;
      LOWORD(v18) = 2;
      Library = LoadLibraryExW(L"USER32.DLL", 0LL, 0);
      v12 = Library;
      if ( Library )
      {
        BroadcastSystemMessageW = (__int32 (__cdecl *)(DWORD, LPDWORD, UINT, WPARAM, LPARAM))GetProcAddress(
                                                                                               Library,
                                                                                               "BroadcastSystemMessageW");
        if ( BroadcastSystemMessageW )
          ((void (__fastcall *)(__int64, int *, __int64, __int64, __int128 *))BroadcastSystemMessageW)(
            104LL,
            &v14,
            537LL,
            (-(__int64)((dwFlags & 2) != 0) & 4) + 0x8000,
            &v17);
      }
      FreeLibrary(v12);
    }
  }
  return 1;
}
