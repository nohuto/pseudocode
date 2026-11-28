/*
 * XREFs of _Microsoft::Diagnostics::RegionMetadata::GetUserRegionCountryCode_::_1_::catch$28 @ 0x18038175C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegionMetadata::GetUserRegionCountryCode_::_1_::catch_28(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 288) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 376),
                            (void *)0x16B,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\regionmetadata.cpp",
                            a4);
  return 0LL;
}
