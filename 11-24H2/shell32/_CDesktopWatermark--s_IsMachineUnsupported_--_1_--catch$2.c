/*
 * XREFs of _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2 @ 0x1805E8127
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CB4CC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch_2(wil *a1, __int64 a2)
{
  if ( (unsigned int)wil::ResultFromCaughtException(a1) == -2147024891 )
    wil::details::in1diag3::Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 248),
      (void *)0x4B5,
      (__int64)"shell\\shell32\\unicpp\\watermark.cpp",
      (const char *)0x80070005LL);
  return 0LL;
}
