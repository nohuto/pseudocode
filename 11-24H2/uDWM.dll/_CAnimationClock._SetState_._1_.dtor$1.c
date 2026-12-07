/*
 * XREFs of _CAnimationClock::_SetState_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CUnGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CAnimationClock::_SetState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CUnGuard<CDwmCS>::~CUnGuard<CDwmCS>((LPCRITICAL_SECTION *)(a2 + 64));
}
