/*
 * XREFs of DpiDrtGetInternalPanelInfoCacheMux
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ?TestGetInternalPanelInfo@DISPLAY_MUX_MGR@@QEAAJPEAU_D3DKMT_DRT_ESCAPE_MDM_INTERNAL_PANEL_CACHE@@@Z
 */

__int64 __fastcall DpiDrtGetInternalPanelInfoCacheMux(struct _D3DKMT_DRT_ESCAPE_MDM_INTERNAL_PANEL_CACHE *a1)
{
  return DISPLAY_MUX_MGR::TestGetInternalPanelInfo(qword_14016D510, a1);
}
