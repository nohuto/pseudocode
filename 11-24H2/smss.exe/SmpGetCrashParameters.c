/*
 * XREFs of SmpGetCrashParameters
 * Callers:
 *     SmpCheckForCrashDump
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpQueryDwordFromRegistry
 *     SmpQueryPathFromRegistry
 */

int __fastcall SmpGetCrashParameters(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  _UNICODE_STRING v5; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING v6; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-C0h] BYREF

  v6.Buffer = L"Overwrite";
  *(_QWORD *)&v6.Length = 1310738LL;
  v5.Buffer = L"DumpFile";
  *(_QWORD *)&v5.Length = 1179664LL;
  result = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%s\\MEMORY.DMP", SmpSystemRoot.Buffer);
  if ( result >= 0 )
  {
    result = SmpQueryPathFromRegistry(v3, &v5, pszDest, (_UNICODE_STRING *)a1);
    if ( result >= 0 )
    {
      result = SmpQueryDwordFromRegistry(
                 v4,
                 &v6,
                 1,
                 (_DWORD *)(a1 + 16),
                 *(__int64 *)&v5.Length,
                 (__int64)v5.Buffer,
                 *(__int64 *)&v6.Length);
      if ( result >= 0 )
      {
        *(_DWORD *)(a1 + 20) = 0;
        return 0;
      }
    }
  }
  return result;
}
