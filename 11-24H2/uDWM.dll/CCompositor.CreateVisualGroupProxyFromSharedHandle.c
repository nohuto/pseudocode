/*
 * XREFs of ?CreateVisualGroupProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?BuildCaptureWindowVisualExclusionList@CCaptureManager@@UEAAJPEAXAEBV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCVisualGroupProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualGroupProxyFromSharedHandle(
        __int64 this,
        __int64 a2,
        struct CVisualGroupProxy **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CVisualGroupProxy>(this, a2, a3);
}
