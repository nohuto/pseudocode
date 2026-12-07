/*
 * XREFs of ??0_lambda_12953389b29ff0ec579446f7710f84dc_@@QEAA@PEAVTaskbarFilter@VirtualDesktops@SystemSettings@@AEB_N@Z
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     <none>
 */

_lambda_12953389b29ff0ec579446f7710f84dc_ *__fastcall _lambda_12953389b29ff0ec579446f7710f84dc_::_lambda_12953389b29ff0ec579446f7710f84dc_(
        _lambda_12953389b29ff0ec579446f7710f84dc_ *this,
        struct SystemSettings::VirtualDesktops::TaskbarFilter *a2,
        const bool *a3)
{
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = *a3;
  return this;
}
