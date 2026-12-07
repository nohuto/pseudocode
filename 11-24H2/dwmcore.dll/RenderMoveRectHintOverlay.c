/*
 * XREFs of ?RenderMoveRectHintOverlay@@YAJPEAVIOverlayMonitorTarget@@PEAVCDrawingContext@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUD2D_RECT_F@@@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAPEAUD2D_RECT_F@@QEAU2@AEBU2@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?_Tidy@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXXZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@QEAAX_K@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RenderMoveRectHintOverlay(__int64 a1, struct CDrawingContext *a2, float *a3)
{
  int v6; // edi
  __int64 v7; // rax
  FLOAT **v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r12
  FLOAT *v12; // r13
  FLOAT *v13; // rsi
  _BYTE *v14; // rdi
  _BYTE *v15; // rbx
  float v16; // xmm1_4
  FLOAT v17; // xmm0_4
  FLOAT v18; // xmm1_4
  float v19; // xmm1_4
  FLOAT v20; // xmm0_4
  FLOAT v21; // xmm1_4
  __int64 v22; // rsi
  signed __int32 v23; // eax
  __int64 v24; // rsi
  signed __int32 v25; // eax
  int v26; // ebx
  __int128 v28; // [rsp+30h] [rbp-49h] BYREF
  __int128 v29; // [rsp+40h] [rbp-39h] BYREF
  _BYTE *v30; // [rsp+50h] [rbp-29h]
  __int128 v31; // [rsp+58h] [rbp-21h] BYREF
  _BYTE *v32; // [rsp+68h] [rbp-11h]
  struct D2D_RECT_F v33; // [rsp+70h] [rbp-9h] BYREF
  __int128 v34; // [rsp+80h] [rbp+7h] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v8 = (FLOAT **)(v7 + 5336);
  if ( *(_QWORD *)(v7 + 5336) != *(_QWORD *)(v7 + 5344) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 256LL))(a1);
    v10 = (char *)v8[1] - (char *)*v8;
    v32 = 0LL;
    v30 = 0LL;
    v11 = v9 + 84;
    v31 = 0LL;
    v29 = 0LL;
    std::vector<D2D_RECT_F>::reserve((__int64)&v31, 0xAAAAAAAAAAAAAAABuLL * (v10 >> 3));
    std::vector<D2D_RECT_F>::reserve((__int64)&v29, 0xAAAAAAAAAAAAAAABuLL * (((char *)v8[1] - (char *)*v8) >> 3));
    v12 = v8[1];
    v13 = *v8;
    v14 = (_BYTE *)*((_QWORD *)&v31 + 1);
    v15 = (_BYTE *)*((_QWORD *)&v29 + 1);
    while ( v13 != v12 )
    {
      v16 = v13[1];
      v33.left = *v13;
      v17 = v33.left + v13[4];
      v33.top = v16;
      v18 = v16 + v13[5];
      v33.right = v17;
      v33.bottom = v18;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a3, &v33.left);
      v34 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>(v11, &v33, (float *)&v34);
      if ( v14 == v32 )
      {
        std::vector<D2D_RECT_F>::_Emplace_reallocate<D2D_RECT_F const &>(&v31, v14, &v34);
        v14 = (_BYTE *)*((_QWORD *)&v31 + 1);
      }
      else
      {
        *(_OWORD *)v14 = v34;
        v14 += 16;
        *((_QWORD *)&v31 + 1) = v14;
      }
      v19 = v13[3];
      *(FLOAT *)&v28 = v13[2];
      v20 = *(float *)&v28 + v13[4];
      *((float *)&v28 + 1) = v19;
      v21 = v19 + v13[5];
      *((FLOAT *)&v28 + 2) = v20;
      *((FLOAT *)&v28 + 3) = v21;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a3, (float *)&v28);
      v34 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>(v11, (const struct D2D_RECT_F *)&v28, (float *)&v34);
      if ( v15 == v30 )
      {
        std::vector<D2D_RECT_F>::_Emplace_reallocate<D2D_RECT_F const &>(&v29, v15, &v34);
        v15 = (_BYTE *)*((_QWORD *)&v29 + 1);
      }
      else
      {
        *(_OWORD *)v15 = v34;
        v15 += 16;
        *((_QWORD *)&v29 + 1) = v15;
      }
      v13 += 6;
    }
    v22 = v31;
    v28 = _xmm;
    gsl::details::extent_type<-1>::extent_type<-1>(&v34, (__int64)&v14[-v31] >> 4);
    *((_QWORD *)&v34 + 1) = v22;
    if ( (_QWORD)v34 == -1LL || !v22 && (_QWORD)v34 )
    {
      goto LABEL_27;
    }
    v23 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v34, (__int64)&v28);
    v6 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x57u, 0LL);
    }
    v24 = v29;
    v28 = _xmm;
    gsl::details::extent_type<-1>::extent_type<-1>(&v34, (__int64)&v15[-v29] >> 4);
    *((_QWORD *)&v34 + 1) = v24;
    if ( (_QWORD)v34 == -1LL || !v24 && (_QWORD)v34 )
    {
LABEL_27:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v25 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v34, (__int64)&v28);
    v26 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x5Cu, 0LL);
    }
    if ( !v6 || v6 >= 0 && v26 < 0 )
    {
      v6 = v26;
    }
    std::vector<D2D_RECT_F>::_Tidy((__int64)&v29);
    std::vector<D2D_RECT_F>::_Tidy((__int64)&v31);
  }
  return (unsigned int)v6;
}
