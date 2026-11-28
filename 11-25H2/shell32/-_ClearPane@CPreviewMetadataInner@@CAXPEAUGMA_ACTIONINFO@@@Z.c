/*
 * XREFs of ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180358AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180358AE0 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ClearPane(CPreviewMetadataInner **a1)
{
  if ( !*((_DWORD *)a1 + 8) )
    CPreviewMetadataInner::_ClearPaneAndSetDefaults(a1[1]);
}
