/*
 * XREFs of _CTimer::_OnTimerCallback_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CUnGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CTimer::_OnTimerCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CUnGuard<CDwmCS>::~CUnGuard<CDwmCS>((LPCRITICAL_SECTION *)(a2 + 48));
}
