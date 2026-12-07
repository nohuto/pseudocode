/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ
 * Callers:
 *     ??1SharingUI@@EEAA@XZ
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 520));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 544));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 568));
}
