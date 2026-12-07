/*
 * XREFs of ??$FireInputPaneShowingEvent@AEAIAEAUtagRECT@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAUtagRECT@@@Z
 * Callers:
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 * Callees:
 *     ?FireInputPaneShowingEvent_@TouchKeyboardExperienceTelemetryLogger@@QEBAXIAEBUtagRECT@@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent<unsigned int &,tagRECT &>(
        int *a1,
        const struct tagRECT *a2)
{
  TouchKeyboardExperienceTelemetryLogger *v4; // rcx

  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled((__int64)a1) )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent_(v4, *a1, a2);
  }
}
