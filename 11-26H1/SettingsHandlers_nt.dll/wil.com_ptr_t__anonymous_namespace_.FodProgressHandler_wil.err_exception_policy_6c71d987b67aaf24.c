/*
 * XREFs of wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_
 * Callers:
 *     __anonymous_namespace_::FodInstaller::Install_::_1_::dtor$0
 *     __anonymous_namespace_::FodInstaller::InstallWithProgress_::_1_::dtor$0
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$1
 *     __anonymous_namespace_::FodInstaller::StartFodInstallWithProgress_::_1_::dtor$1
 *     _anonymous_namespace_::FodInstaller::Install
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(
             v2,
             a2);
  }
  return result;
}
