/*
 * XREFs of ??$?4AEAUUnloadDelegate@Transitions@Udwm@winrt@@$0A@@?$function@$$A6AXXZ@std@@QEAAAEAV01@AEAUUnloadDelegate@Transitions@Udwm@winrt@@@Z
 * Callers:
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 * Callees:
 *     ?_Swap@?$_Func_class@X$$V@std@@IEAAXAEAV12@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 *     __security_check_cookie
 */

CFadeOut *__fastcall std::function<void (void)>::operator=<winrt::Udwm::Transitions::UnloadDelegate &,0>(CFadeOut *a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rdx
  void **v5; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[6]; // [rsp+28h] [rbp-50h] BYREF
  void ***v7; // [rsp+58h] [rbp-20h]

  v7 = 0LL;
  if ( CFadeOut::IsIndependent(a1) )
  {
    v6[0] = *v2;
    v5 = &std::_Func_impl_no_alloc<winrt::Udwm::Transitions::UnloadDelegate,void,>::`vftable';
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v6);
    v7 = &v5;
  }
  std::_Func_class<void,>::_Swap((__int64)&v5, (__int64)a1);
  std::_Func_class<void,>::_Tidy((__int64)&v5, v3);
  return a1;
}
