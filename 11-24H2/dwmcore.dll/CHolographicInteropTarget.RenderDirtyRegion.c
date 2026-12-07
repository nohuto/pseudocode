/*
 * XREFs of ?RenderDirtyRegion@CHolographicInteropTarget@@AEAAJPEAVCHolographicInteropTexture@@IIPEAVIRenderTargetBitmap@@PEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 * Callees:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CHolographicInteropTexture@@QEAAXIIAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Reset@?$CMergedRectBase@$03@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 */

__int64 __fastcall CHolographicInteropTarget::RenderDirtyRegion(
        CHolographicInteropTarget *this,
        struct CHolographicInteropTexture *a2,
        __int64 a3,
        int a4,
        struct IRenderTargetBitmap *a5,
        struct CDrawingContext *a6)
{
  unsigned __int32 v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  COcclusionContext *v12; // rcx
  float *v13; // r15
  float *i; // rbx
  float *v15; // rsi
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  signed __int32 v20; // eax
  __int64 v21; // rdx
  COcclusionContext *v24; // [rsp+50h] [rbp-21h]
  struct CVisualTree *v25; // [rsp+58h] [rbp-19h]
  __int64 v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h]
  char v28[8]; // [rsp+70h] [rbp-1h] BYREF
  float v29[6]; // [rsp+78h] [rbp+7h] BYREF

  v7 = 0;
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)a5 + 1) + 32LL))((char *)a5 + 8, v28);
  CMergedRectBase<4>::GetRects((unsigned int *)a2 + 478, &v26);
  v25 = (struct CVisualTree *)*((_QWORD *)a2 + 12);
  v8 = (*(__int64 (__fastcall **)(struct CVisualTree *, __int64 *, char *))(*(_QWORD *)v25 + 200LL))(
         v25,
         &v26,
         (char *)a2 + 112);
  v12 = 0LL;
  if ( v8 >= 0 )
  {
    v12 = (struct CHolographicInteropTexture *)((char *)a2 + 112);
  }
  v13 = (float *)(v27 + 16 * v26);
  v24 = v12;
  for ( i = (float *)(v27 + 8); ; i += 4 )
  {
    v15 = i - 2;
    if ( i - 2 == v13 )
    {
      break;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qdffff_EventWriteTransfer(
        (__int64)v12,
        v9,
        v10,
        v11,
        *(_DWORD *)v15,
        *((_DWORD *)i - 1),
        *(_DWORD *)i,
        *((_DWORD *)i + 1));
      v12 = v24;
    }
    v16 = *v15;
    v17 = *(i - 1);
    v29[4] = 0.0;
    v29[5] = 0.0;
    v29[0] = v16;
    v18 = *i;
    v29[1] = v17;
    v19 = i[1];
    v29[2] = v18;
    v29[3] = v19;
    v20 = CDrawingContext::DrawVisualTree(a6, v25, v29, v12, 2, 0, 0LL);
    v7 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1E1u, 0LL);
      goto LABEL_12;
    }
    CHolographicInteropTexture::NotifyRenderedRect((__int64)a2, v21, a4, i - 2);
    v12 = v24;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer((__int64)v12, &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Stop, (__int64)a6);
  }
LABEL_12:
  CMergedRectBase<4>::Reset((__int64)a2 + 1912);
  return v7;
}
