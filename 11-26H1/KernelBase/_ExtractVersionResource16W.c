/*
 * XREFs of _ExtractVersionResource16W @ 0x1800A48B4
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // eax
  ULONG LastErrorValue; // ebx
  unsigned int v5; // edi

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  v5 = VersionResource16WByHandle;
  CloseHandle(v2);
  SetLastError_0(LastErrorValue);
  return v5;
}
