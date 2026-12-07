/*
 * XREFs of ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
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
  {
    v3 = 0LL;
  }
  if ( !WinHttpQueryHeaders(v3, a2 | 0x20000000, 0LL, a3, &dwBufferLength, 0LL) )
  {
    LastError = GetLastError();
    v4 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
