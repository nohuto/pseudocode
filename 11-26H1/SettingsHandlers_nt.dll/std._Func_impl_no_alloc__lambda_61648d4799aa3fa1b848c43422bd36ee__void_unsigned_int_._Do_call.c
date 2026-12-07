/*
 * XREFs of std::_Func_impl_no_alloc__lambda_61648d4799aa3fa1b848c43422bd36ee__void_unsigned_int_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_61648d4799aa3fa1b848c43422bd36ee__void_unsigned_int_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  __int64 *v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v2 = *a2;
  v5 = 17LL;
  std::wstring::wstring((__int64)v6, (__int64)&LocaleName);
  v7 = 0;
  v8 = v2;
  v4 = &v5;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v4);
  return std::wstring::_Tidy_deallocate((__int64)v6);
}
