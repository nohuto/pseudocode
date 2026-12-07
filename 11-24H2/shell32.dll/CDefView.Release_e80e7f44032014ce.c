/*
 * XREFs of ?Release@CDefView@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z
 *     ??1?$ComPtr@VCDefView@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CDVBackgrndHMENU@@MEAA@XZ
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CDefView@@W7EAAKXZ
 *     ?Release@CDefView@@WBA@EAAKXZ
 *     ?Release@CDefView@@WBAA@EAAKXZ
 *     ?Release@CDefView@@WBAI@EAAKXZ
 *     ?Release@CDefView@@WBBA@EAAKXZ
 *     ?Release@CDefView@@WBBI@EAAKXZ
 *     ?Release@CDefView@@WBCA@EAAKXZ
 *     ?Release@CDefView@@WBCI@EAAKXZ
 *     ?Release@CDefView@@WBDA@EAAKXZ
 *     ?Release@CDefView@@WBDI@EAAKXZ
 *     ?Release@CDefView@@WBEA@EAAKXZ
 *     ?Release@CDefView@@WBEI@EAAKXZ
 *     ?Release@CDefView@@WBFA@EAAKXZ
 *     ?Release@CDefView@@WBFI@EAAKXZ
 *     ?Release@CDefView@@WBGA@EAAKXZ
 *     ?Release@CDefView@@WBGI@EAAKXZ
 *     ?Release@CDefView@@WBHA@EAAKXZ
 *     ?Release@CDefView@@WBHI@EAAKXZ
 *     ?Release@CDefView@@WBI@EAAKXZ
 *     ?Release@CDefView@@WBIA@EAAKXZ
 *     ?Release@CDefView@@WBII@EAAKXZ
 *     ?Release@CDefView@@WBJA@EAAKXZ
 *     ?Release@CDefView@@WBJI@EAAKXZ
 *     ?Release@CDefView@@WBKA@EAAKXZ
 *     ?Release@CDefView@@WBKI@EAAKXZ
 *     ?Release@CDefView@@WBLA@EAAKXZ
 *     ?Release@CDefView@@WBLI@EAAKXZ
 *     ?Release@CDefView@@WBMA@EAAKXZ
 *     ?Release@CDefView@@WBMI@EAAKXZ
 *     ?Release@CDefView@@WBNA@EAAKXZ
 *     ?Release@CDefView@@WBNI@EAAKXZ
 *     ?Release@CDefView@@WBOA@EAAKXZ
 *     ?Release@CDefView@@WBOI@EAAKXZ
 *     ?Release@CDefView@@WBPA@EAAKXZ
 *     ?Release@CDefView@@WCA@EAAKXZ
 *     ?Release@CDefView@@WCI@EAAKXZ
 *     ?Release@CDefView@@WDA@EAAKXZ
 *     ?Release@CDefView@@WDI@EAAKXZ
 *     ?Release@CDefView@@WEA@EAAKXZ
 *     ?Release@CDefView@@WEI@EAAKXZ
 *     ?Release@CDefView@@WFA@EAAKXZ
 *     ?Release@CDefView@@WFI@EAAKXZ
 *     ?Release@CDefView@@WGA@EAAKXZ
 *     ?Release@CDefView@@WGI@EAAKXZ
 *     ?Release@CDefView@@WHA@EAAKXZ
 *     ?Release@CDefView@@WHI@EAAKXZ
 *     ?Release@CDefView@@WIA@EAAKXZ
 *     ?Release@CDefView@@WII@EAAKXZ
 *     ?Release@CDefView@@WJI@EAAKXZ
 *     ?Release@CDefView@@WKA@EAAKXZ
 *     ?Release@CDefView@@WKI@EAAKXZ
 *     ?Release@CDefView@@WLA@EAAKXZ
 *     ?Release@CDefView@@WLI@EAAKXZ
 *     ?Release@CDefView@@WMA@EAAKXZ
 *     ?Release@CDefView@@WMI@EAAKXZ
 *     ?Release@CDefView@@WNA@EAAKXZ
 *     ?Release@CDefView@@WPI@EAAKXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     SHCreateShellFolderView
 * Callees:
 *     ??_ECDefView@@EEAAPEAXI@Z
 */

__int64 __fastcall CDefView::Release(CDefView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 135);
  if ( !v1 && this )
  {
    CDefView::`vector deleting destructor'(this, 1);
  }
  return v1;
}
