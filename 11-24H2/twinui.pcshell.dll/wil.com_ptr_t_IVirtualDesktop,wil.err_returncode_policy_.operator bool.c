/*
 * XREFs of ??B?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 * Callers:
 *     ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}
