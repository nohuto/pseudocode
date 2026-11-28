/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18046912C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z @ 0x180469188 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, unsigned int a2)
{
  bool IsDesktopSpotlightIcon; // bl
  CListViewHost *v3; // rcx
  struct IItem *v5; // [rsp+20h] [rbp-18h] BYREF

  IsDesktopSpotlightIcon = 0;
  v5 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, &v5) >= 0 )
    IsDesktopSpotlightIcon = CListViewHost::IsDesktopSpotlightIcon(v3, v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return IsDesktopSpotlightIcon;
}
