/*
 * XREFs of ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?D2DGeometryFromPolygon@CPolygon@@QEBAJPEAUID2D1PathGeometry@@PEBVCMILMatrix@@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?GetBspPolygonListCount@CVisual@@IEBAIXZ
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IsSimple3DRootOrHasEffects@CVisual@@QEBA_NPEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawBspPolygonList(CDrawingContext *this, struct CVisual *a2, struct CVisual *a3)
{
  DWORD v4; // edi
  unsigned int BspPolygonListCount; // eax
  unsigned int v7; // r15d
  _QWORD *BspPolygonList; // rax
  const struct CVisual *v9; // r11
  const struct CVisual *v10; // rdx
  __int64 v11; // rbx
  CVisual *v12; // r14
  __int64 v13; // r8
  signed __int32 v14; // eax
  __m128 *TopByReference; // rax
  signed __int32 v16; // eax
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  __m128 *v20; // rax
  struct CVisualTree *v21; // rbx
  signed __int32 v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  struct ID2D1PathGeometry *v28; // [rsp+48h] [rbp-99h] BYREF
  struct CVisualTree *v29; // [rsp+50h] [rbp-91h] BYREF
  __m128 v30[4]; // [rsp+58h] [rbp-89h] BYREF
  int v31; // [rsp+98h] [rbp-49h]
  __m128 v32[4]; // [rsp+A8h] [rbp-39h] BYREF
  int v33; // [rsp+E8h] [rbp+7h]
  unsigned int v34; // [rsp+160h] [rbp+7Fh]

  v4 = 0;
  BspPolygonListCount = CVisual::GetBspPolygonListCount(a2);
  v7 = 0;
  v34 = BspPolygonListCount;
  while ( v7 < BspPolygonListCount )
  {
    BspPolygonList = (_QWORD *)CVisual::GetBspPolygonList((__int64)a2);
    v10 = v9;
    v11 = *(_QWORD *)(*BspPolygonList + 8LL * v7);
    v12 = *(CVisual **)(v11 + 216);
    if ( v12 != a2 )
    {
      v10 = (const struct CVisual *)*((_QWORD *)v12 + 11);
    }
    if ( *(_BYTE *)(v11 + 240) || !*((_DWORD *)this + 64) )
    {
      if ( CVisual::IsSimple3DRootOrHasEffects(*(CVisual **)(v11 + 216), v10) )
      {
        v28 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, struct ID2D1PathGeometry **))(*(_QWORD *)g_DeviceManager + 80LL))(
                g_DeviceManager,
                &v28);
        v4 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x56Du, 0LL);
          goto LABEL_19;
        }
        TopByReference = (__m128 *)CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
        v4 = CPolygon::D2DGeometryFromPolygon((CPolygon *)v11, v28, TopByReference);
        if ( (v4 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x570u, 0LL);
LABEL_19:
          if ( v28 )
          {
            (*(void (__fastcall **)(struct ID2D1PathGeometry *))(*(_QWORD *)v28 + 16LL))(v28);
          }
          return v4;
        }
        v16 = CDrawingContext::PushD2DLayer(this, (__int64)v12, 0LL, (__int64)v28, 0LL, 1.0, 0, 0);
        v4 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x572u, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v28);
          return v4;
        }
        v17 = *(__m128 *)(v11 + 160);
        v31 = *(_DWORD *)(v11 + 208);
        v18 = *(__m128 *)(v11 + 144);
        v30[1] = v17;
        v19 = *(__m128 *)(v11 + 192);
        LOBYTE(v31) = v31 & 0xF0 | 1;
        v30[0] = v18;
        v30[3] = v19;
        v30[2] = 0LL;
        v20 = (__m128 *)CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
        CMILMatrix::Multiply(v30, v20);
        v33 = 0;
        CVisual::GetRootTransform(v12, (struct CMILMatrix *)v32, 0, 0LL);
        CMILMatrix::Multiply(v32, v30);
        v29 = 0LL;
        CSubVisualTree::Create(v12, &v29);
        v21 = v29;
        v22 = CDrawingContext::DrawSubVisualTree((__int64)this, v29, (unsigned int *)v29 + 20, (CMILMatrix *)v32);
        v4 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x589u, 0LL);
          if ( v21 )
          {
            (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v21 + 16LL))(v21);
          }
          if ( v28 )
          {
            (*(void (__fastcall **)(struct ID2D1PathGeometry *))(*(_QWORD *)v28 + 16LL))(v28);
          }
          CDrawingContext::PopLayer((__m128 *)this, v26, v27);
          return v4;
        }
        CDrawingContext::PopLayer((__m128 *)this, v23, v24);
        if ( v21 )
        {
          (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        if ( v28 )
        {
          (*(void (__fastcall **)(struct ID2D1PathGeometry *))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      else
      {
        CDrawingContext::DrawPolygon(this, (struct CPolygon *)v11, v13);
      }
    }
    BspPolygonListCount = v34;
    ++v7;
  }
  return v4;
}
