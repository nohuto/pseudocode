/*
 * XREFs of _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x281,
                            (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                            a4);
  return 0LL;
}
