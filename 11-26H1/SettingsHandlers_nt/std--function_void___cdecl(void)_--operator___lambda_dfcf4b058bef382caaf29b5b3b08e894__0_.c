/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x180116470
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124420 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x180072708 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD v6[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+98h] [rbp-20h]

  v8 = 0LL;
  v6[0] = off_1802A6E40;
  v6[1] = *a2;
  v6[7] = v6;
  std::_Func_class<long,>::_Reset_move((__int64)v7, (__int64)v6);
  std::_Func_class<long,>::_Reset_move((__int64)v6, a1);
  std::_Func_class<long,>::_Reset_move(a1, (__int64)v7);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v3);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v6,
    v4);
  return a1;
}
