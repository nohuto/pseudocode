/*
 * XREFs of _CAudioPumpDspResourceTracker::AcquireAudioPumpDspTokenForEndpoint_::_1_::catch$13
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CAudioPumpDspResourceTracker::AcquireAudioPumpDspTokenForEndpoint_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0xCB,
                            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiopumpdspmanager.cpp",
                            a4);
  return 0LL;
}
