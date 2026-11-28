/*
 * XREFs of ??0_lambda_12953389b29ff0ec579446f7710f84dc_@@QEAA@PEAVTaskbarFilter@VirtualDesktops@SystemSettings@@AEB_N@Z @ 0x1801E13E4
 * Callers:
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6620 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC190 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC330 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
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
