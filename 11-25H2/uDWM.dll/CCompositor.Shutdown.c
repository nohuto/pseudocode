/*
 * XREFs of ?Shutdown@CCompositor@@IEAAXXZ
 * Callers:
 *     ??1CCompositor@@MEAA@XZ
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CCompositor::Shutdown(CCompositor *this)
{
  wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 3);
}
