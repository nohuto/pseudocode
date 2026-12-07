/*
 * XREFs of ?CancelEnableDesktopRecalcTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 * Callers:
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ?ReportConsoleSessionSwitchEvent@RAPID_HPD_MANAGER_2@@QEAAXXZ
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     <none>
 */

void __fastcall RAPID_HPD_MANAGER_2::CancelEnableDesktopRecalcTimer(RAPID_HPD_MANAGER_2 *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 24);
  KeCancelTimer((PKTIMER)((char *)this + 112));
}
