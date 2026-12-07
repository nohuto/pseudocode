/*
 * XREFs of _CVirtualDesktopManager::SwitchDesktopInternalPrivate_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall CVirtualDesktopManager::SwitchDesktopInternalPrivate_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>(a2 + 136);
}
