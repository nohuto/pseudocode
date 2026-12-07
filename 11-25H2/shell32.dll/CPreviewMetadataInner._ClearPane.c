/*
 * XREFs of ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 */

void __fastcall CPreviewMetadataInner::_ClearPane(CPreviewMetadataInner **a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !*((_DWORD *)a1 + 8) )
  {
    CPreviewMetadataInner::_ClearPaneAndSetDefaults(a1[1], a2, a3, a4);
  }
}
