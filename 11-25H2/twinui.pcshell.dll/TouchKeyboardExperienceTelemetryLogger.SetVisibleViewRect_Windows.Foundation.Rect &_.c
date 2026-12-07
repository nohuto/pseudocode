/*
 * XREFs of ??$SetVisibleViewRect@AEAURect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?ApplyVisibleViewRegionToHwnd@TextUIController@KeyboardHosting@@AEAAJPEAUHWND__@@PEBUTextUIViewInfo@2@@Z
 * Callees:
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?SetVisibleViewRect_@TouchKeyboardExperienceTelemetryLogger@@QEBAXAEBURect@Foundation@Windows@@@Z
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::SetVisibleViewRect<Windows::Foundation::Rect &>(
        struct Windows::Foundation::Rect *a1)
{
  TouchKeyboardExperienceTelemetryLogger *v2; // rcx

  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled((__int64)a1) )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    TouchKeyboardExperienceTelemetryLogger::SetVisibleViewRect_(v2, a1);
  }
}
