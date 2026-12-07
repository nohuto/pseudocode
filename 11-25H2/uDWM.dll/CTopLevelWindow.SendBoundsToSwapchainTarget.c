/*
 * XREFs of ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?SetSwapchainTarget@CTopLevelWindow@@AEAAJPEAVCIndirectSwapchainRenderTargetProxy@@_N@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateTargetBounds@CIndirectSwapchainRenderTargetProxy@@QEAAJIIII@Z
 */

__int64 __fastcall CTopLevelWindow::SendBoundsToSwapchainTarget(CIndirectSwapchainRenderTargetProxy **this)
{
  unsigned __int32 v1; // ebx
  unsigned int cxLeftWidth; // edx
  unsigned int cyTopHeight; // r8d
  CIndirectSwapchainRenderTargetProxy *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r9d
  unsigned int v10; // ecx
  signed __int32 updated; // eax
  CIndirectSwapchainRenderTargetProxy *v12; // rax
  float v13; // xmm2_4
  struct _MARGINS v14; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( this[95] )
  {
    cxLeftWidth = 0;
    cyTopHeight = 0;
    if ( *((_BYTE *)this + 752) )
    {
      v14 = 0LL;
      CTopLevelWindow::GetFrameMargins((CTopLevelWindow *)this, &v14);
      v6 = this[89];
      cxLeftWidth = v14.cxLeftWidth;
      cyTopHeight = v14.cyTopHeight;
      v7 = *((_QWORD *)v6 + 7);
      v8 = *((_QWORD *)v6 + 6);
      v9 = v7 - v14.cxRightWidth - v8 - v14.cxLeftWidth;
      v10 = HIDWORD(v7) - HIDWORD(v8) - v14.cyBottomHeight - v14.cyTopHeight;
    }
    else
    {
      v12 = this[89];
      v13 = *((float *)v12 + 83);
      v9 = (int)(float)((float)(int)(*(_QWORD *)((char *)v12 + 244) - *(_OWORD *)((char *)v12 + 236)) * v13);
      v10 = (int)(float)((float)(int)(HIDWORD(*(_QWORD *)((char *)v12 + 244)) - HIDWORD(*(_QWORD *)((char *)v12 + 236)))
                       * v13);
    }
    updated = CIndirectSwapchainRenderTargetProxy::UpdateTargetBounds(this[95], cxLeftWidth, cyTopHeight, v9, v10);
    v1 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x17A3u, 0LL);
    }
  }
  return v1;
}
