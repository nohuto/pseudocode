/*
 * XREFs of wistd::__function::__func__lambda_c9e746ac289dfd1e006b5125e05ef327__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VGamingPosturePositioner@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UTabTipAdapter@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnLockScreenActiveChanged@GamingPosturePositioner@@AEAAX_N@Z
 */

__int64 __fastcall wistd::__function::__func__lambda_c9e746ac289dfd1e006b5125e05ef327__void___cdecl_unsigned_long_const____::operator()(
        GamingPosturePositioner *a1,
        _DWORD *a2)
{
  GamingPosturePositioner *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  wil::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>(&v4);
  if ( v4 )
  {
    GamingPosturePositioner::OnLockScreenActiveChanged(v4, *a2 != 0);
  }
  return wil::com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>((__int64 *)&v4);
}
