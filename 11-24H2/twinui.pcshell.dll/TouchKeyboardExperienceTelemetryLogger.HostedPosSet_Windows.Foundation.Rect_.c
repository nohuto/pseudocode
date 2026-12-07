/*
 * XREFs of ??$HostedPosSet@URect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 * Callees:
 *     ?HostedPosSet_@TouchKeyboardExperienceTelemetryLogger@@QEBAXURect@Foundation@Windows@@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::HostedPosSet<Windows::Foundation::Rect>(__int128 *a1)
{
  char result; // al
  __int64 v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  result = TouchKeyboardExperienceTelemetryLogger::IsEnabled((__int64)a1);
  if ( result )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    v4 = *a1;
    return TouchKeyboardExperienceTelemetryLogger::HostedPosSet_(v3, &v4);
  }
  return result;
}
