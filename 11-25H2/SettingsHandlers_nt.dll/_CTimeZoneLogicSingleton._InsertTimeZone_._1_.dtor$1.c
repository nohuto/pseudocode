/*
 * XREFs of _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ
 */

void __fastcall CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>((void **)(a2 + 64));
}
