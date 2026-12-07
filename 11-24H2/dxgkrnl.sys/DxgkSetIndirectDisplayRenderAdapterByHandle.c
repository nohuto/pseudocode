/*
 * XREFs of DxgkSetIndirectDisplayRenderAdapterByHandle
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     DxgkSetIndirectDisplayRenderAdapter
 */

__int64 __fastcall DxgkSetIndirectDisplayRenderAdapterByHandle(unsigned int a1, struct _LUID *a2)
{
  unsigned int v4; // ebx
  struct DXGADAPTER *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v6, a1);
  if ( v6[0] )
  {
    v4 = DxgkSetIndirectDisplayRenderAdapter(v6[0], a2, 0LL);
  }
  else
  {
    WdLogSingleEntry2(3LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 12325;
    v4 = -1073741585;
  }
  DXGADAPTER_REFERENCE::Assign(v6, 0LL);
  return v4;
}
