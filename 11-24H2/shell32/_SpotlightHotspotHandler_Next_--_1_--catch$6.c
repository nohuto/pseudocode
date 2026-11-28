/*
 * XREFs of _SpotlightHotspotHandler_Next_::_1_::catch$6 @ 0x1805F4318
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CB4CC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall SpotlightHotspotHandler_Next_::_1_::catch_6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x3E9,
    (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
