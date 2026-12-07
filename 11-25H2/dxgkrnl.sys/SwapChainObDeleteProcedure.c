/*
 * XREFs of ?SwapChainObDeleteProcedure@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall SwapChainObDeleteProcedure(DXGSWAPCHAIN **a1)
{
  DXGSWAPCHAIN *v2; // rcx
  __int64 v3; // r8

  v2 = *a1;
  if ( v2 )
  {
    DXGSWAPCHAIN::`scalar deleting destructor'(v2);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventIndirectSwapChainDestroy, v3, *a1);
    }
    *a1 = 0LL;
  }
}
