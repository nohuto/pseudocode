/*
 * XREFs of _ExtractVersionResource16W @ 0x1800CA400
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800E0240 (GetFileVersionInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800CA7A0 (_ExtractVersionResource16WByHandle.c)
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
