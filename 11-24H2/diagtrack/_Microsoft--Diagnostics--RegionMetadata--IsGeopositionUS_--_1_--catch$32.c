/*
 * XREFs of _Microsoft::Diagnostics::RegionMetadata::IsGeopositionUS_::_1_::catch$32 @ 0x18036D760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegionMetadata::IsGeopositionUS_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x1BE,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\regionmetadata.cpp",
                           a4);
  return 0LL;
}
