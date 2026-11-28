/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch$0 @ 0x18027934B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x58D,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           a4);
  return 0LL;
}
