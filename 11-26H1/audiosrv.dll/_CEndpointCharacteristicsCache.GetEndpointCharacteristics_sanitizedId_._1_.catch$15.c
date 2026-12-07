/*
 * XREFs of _CEndpointCharacteristicsCache::GetEndpointCharacteristics_sanitizedId_::_1_::catch$15
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CEndpointCharacteristicsCache::GetEndpointCharacteristics_sanitizedId_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x14F6,
                            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                            a4);
  return 0LL;
}
