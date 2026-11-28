/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch$6 @ 0x1803B906B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801556D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x172,
                            (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                            a4);
  return 0LL;
}
