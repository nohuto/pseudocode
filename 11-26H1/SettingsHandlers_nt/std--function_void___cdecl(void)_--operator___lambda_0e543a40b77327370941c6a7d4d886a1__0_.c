/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_ @ 0x180116244
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x180072708 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void___lambda_0e543a40b77327370941c6a7d4d886a1___ @ 0x180117CDC (std--_Global_new_std--_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void___lambd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _BYTE v7[56]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-60h]
  _BYTE v9[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v10; // [rsp+98h] [rbp-20h]

  v4 = (_BYTE *)std::_Global_new_std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void___lambda_0e543a40b77327370941c6a7d4d886a1___(a2);
  v8 = v4;
  if ( v4 == v7 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v10 = 0LL;
    std::_Func_class<long,>::_Reset_move((__int64)v9, (__int64)v7);
    std::_Func_class<long,>::_Reset_move((__int64)v7, a1);
    std::_Func_class<long,>::_Reset_move(a1, (__int64)v9);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v9,
      v5);
  }
  else
  {
    v8 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v3);
  return a1;
}
