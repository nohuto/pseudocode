/*
 * XREFs of ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18024F134
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024EDCC (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180250AE4 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetHeaderValue(__int64 a1, int a2, void *a3)
{
  void *v3; // rcx
  unsigned int v4; // ebx
  DWORD LastError; // eax
  DWORD dwBufferLength; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(void **)(a1 + 128);
  v4 = 0;
  dwBufferLength = 4;
  if ( !v3 )
    v3 = 0LL;
  if ( !WinHttpQueryHeaders(v3, a2 | 0x20000000, 0LL, a3, &dwBufferLength, 0LL) )
  {
    LastError = GetLastError();
    v4 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
