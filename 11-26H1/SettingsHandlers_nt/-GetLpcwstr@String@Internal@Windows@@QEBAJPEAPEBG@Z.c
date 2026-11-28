/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18019EF04
 * Callers:
 *     ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x18019F0D0 (-InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU-$IAsyncOperation@PEAVStorageFolder@S.c)
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x180225A0C (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x18024DCA8 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(HSTRING *this, PCWSTR *a2)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0LL);
    return 0LL;
  }
}
