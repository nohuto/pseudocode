/*
 * XREFs of ?SetSwapchainTarget@CTopLevelWindow@@AEAAJPEAVCIndirectSwapchainRenderTargetProxy@@_N@Z
 * Callers:
 *     ?RegisterIndirectSwapChainRenderTarget@CTopLevelWindow@@QEAAJPEAX_NU_LUID@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::SetSwapchainTarget(
        CTopLevelWindow *this,
        struct CIndirectSwapchainRenderTargetProxy *a2,
        char a3)
{
  CIndirectSwapchainRenderTargetProxy **v3; // r9
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  *((_BYTE *)this + 752) = a3;
  *((_QWORD *)this + 95) = a2;
  CMILRefCountBase::AddRef(a2);
  v4 = CTopLevelWindow::SendBoundsToSwapchainTarget(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x1780u, 0LL);
  }
  return v5;
}
