/*
 * XREFs of _CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 320) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 312),
                            (void *)0x7F6,
                            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                            a4);
  return 0LL;
}
