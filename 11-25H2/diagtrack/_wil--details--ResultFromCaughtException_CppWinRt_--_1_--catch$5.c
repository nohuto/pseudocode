/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$5 @ 0x18036487E
 * Callers:
 *     <none>
 * Callees:
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEA_W_K@Z @ 0x1801C8E54 (-RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEA_W_K@Z.c)
 */

_BOOL8 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_5(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(*(wil::details **)(a2 + 144), *(wchar_t **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}
