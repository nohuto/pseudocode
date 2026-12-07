/*
 * XREFs of CDebugFrameCounter::RenderGlobalFrameCounter__lambda_8d63a026ee05ea8998b7edda19b5853b___
 * Callers:
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?GetCPUTimePerFrame@CDebugFrameCounter@@QEAAIXZ
 *     ?GetFrameRate@CDebugFrameCounter@@QEAAIXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _lambda_8d63a026ee05ea8998b7edda19b5853b_::operator()
 *     McTemplateU0qx_EventWriteTransfer
 */

__int64 CDebugFrameCounter::RenderGlobalFrameCounter__lambda_8d63a026ee05ea8998b7edda19b5853b___(
        CDrawingContext *a1,
        int *a2,
        __int64 a3,
        ...)
{
  double v3; // xmm2_8
  unsigned __int32 v4; // edi
  char *v7; // rbx
  int v9; // eax
  float v10; // xmm7_4
  float v11; // xmm8_4
  float v12; // xmm6_4
  unsigned int FrameRate; // esi
  unsigned int CPUTimePerFrame; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r14d
  signed __int32 v18; // eax
  void *v19; // [rsp+38h] [rbp-29h]
  struct D2D_RECT_F v20; // [rsp+48h] [rbp-19h] BYREF
  __int128 v21; // [rsp+58h] [rbp-9h] BYREF
  va_list va; // [rsp+E0h] [rbp+7Fh] BYREF

  va_start(va, a3);
  v4 = 0;
  v7 = (char *)g_pComposition + 1048;
  if ( g_pComposition != (struct CComposition *)-1048LL && *((_BYTE *)g_pComposition + 1056) )
  {
    v9 = *a2;
    *(_QWORD *)&v21 = 0LL;
    v10 = 0.0;
    v11 = (float)v9;
    v12 = (float)a2[1];
    *((float *)&v21 + 2) = (float)v9;
    v20 = 0LL;
    *((float *)&v21 + 3) = v12;
    FrameRate = CDebugFrameCounter::GetFrameRate(
                  (struct CComposition *)((char *)g_pComposition + 1048),
                  (__int64)a2,
                  v3);
    CPUTimePerFrame = CDebugFrameCounter::GetCPUTimePerFrame((CDebugFrameCounter *)v7);
    v17 = CPUTimePerFrame;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qx_EventWriteTransfer(v16, v15, FrameRate, CPUTimePerFrame);
    }
    if ( v7 != (char *)-4632LL )
    {
      LODWORD(v19) = CCommonRegistryData::m_fDebugFrameCounterIsVertical != 0;
      v18 = CDisplayDebugFrameCounter::Display(
              (CDisplayDebugFrameCounter *)(v7 + 4632),
              FrameRate,
              v17,
              a1,
              (__m128 *)(a3 + 84),
              &v21,
              v19,
              &v20);
      v4 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x96u, 0LL);
        return v4;
      }
      v12 = *((float *)&v21 + 3);
      v11 = *((float *)&v21 + 2);
      v10 = *((float *)&v21 + 1);
      if ( *(float *)&v21 > v20.left )
      {
        LODWORD(v20.left) = v21;
      }
    }
    if ( v10 > v20.top )
    {
      v20.top = v10;
    }
    if ( v20.right > v11 )
    {
      v20.right = v11;
    }
    if ( v20.bottom > v12 )
    {
      v20.bottom = v12;
    }
    if ( IsEmpty(&v20) )
    {
      v20.bottom = 0.0;
      v20.right = 0.0;
      v20.top = 0.0;
      v20.left = 0.0;
    }
    if ( !IsEmpty(&v20) )
    {
      lambda_8d63a026ee05ea8998b7edda19b5853b_::operator()((__int64 *)va, &v20, v3);
    }
  }
  return v4;
}
