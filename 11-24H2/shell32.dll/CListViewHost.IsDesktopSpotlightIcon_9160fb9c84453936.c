/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, unsigned int a2)
{
  char IsDesktopSpotlightIcon; // bl
  CListViewHost *v3; // rcx
  struct IItem *v5; // [rsp+20h] [rbp-18h] BYREF

  IsDesktopSpotlightIcon = 0;
  v5 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, &v5) >= 0 )
  {
    IsDesktopSpotlightIcon = CListViewHost::IsDesktopSpotlightIcon(v3, v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return IsDesktopSpotlightIcon;
}
