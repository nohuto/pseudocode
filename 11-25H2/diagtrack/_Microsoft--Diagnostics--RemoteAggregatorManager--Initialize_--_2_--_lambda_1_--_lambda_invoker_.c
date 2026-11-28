/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::Initialize_::_2_::_lambda_1_::_lambda_invoker_cdecl_ @ 0x18022A5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Initialize_::_2_::_lambda_1_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PTP_WORK *a2,
        PTP_WAIT a3)
{
  __int64 v3; // rdx
  _QWORD v4[8]; // [rsp+20h] [rbp-58h] BYREF

  v4[0] = off_180392440;
  v4[1] = a2;
  v4[7] = v4;
  Microsoft::Diagnostics::TpSerialWork::Submit(a2 + 121, (__int64)v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v4, v3);
}
