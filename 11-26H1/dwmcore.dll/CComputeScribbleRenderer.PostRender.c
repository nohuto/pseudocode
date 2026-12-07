/*
 * XREFs of ?PostRender@CComputeScribbleRenderer@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetBackBufferData@CComputeScribbleRenderer@@AEAAPEAVCComputeScribbleFramebuffer@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleScribblesForRenderTarget@CSuperWetInkManager@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CComputeScribbleRenderer::PostRender(__int64 a1, struct IMonitorTarget *a2, __m128i *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  struct CComputeScribbleFramebuffer *BackBufferData; // rax
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 48) )
    {
      BackBufferData = CComputeScribbleRenderer::GetBackBufferData((CComputeScribbleRenderer *)a1);
      if ( BackBufferData )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
        {
          McTemplateU0xq_EventWriteTransfer(
            v10,
            &EVTDESC_COMPUTESCRIBBLE_POSTRENDER,
            *(_QWORD *)(a1 + 24),
            *((_DWORD *)BackBufferData + 65));
        }
      }
    }
  }
  v6 = CSuperWetInkManager::ScheduleScribblesForRenderTarget(*((CSuperWetInkManager **)g_pComposition + 87), a2, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    253LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblerenderer.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
