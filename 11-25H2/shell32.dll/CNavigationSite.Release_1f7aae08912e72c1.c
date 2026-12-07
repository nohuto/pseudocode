/*
 * XREFs of ?Release@CNavigationSite@@UEAAKXZ
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CNavigationSite@@WDA@EAAKXZ
 *     ?Release@CNavigationSite@@WEA@EAAKXZ
 *     ?Release@CNavigationSite@@WEI@EAAKXZ
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z
 */

__int64 __fastcall CNavigationSite::Release(CNavigationSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CNavigationSite::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
