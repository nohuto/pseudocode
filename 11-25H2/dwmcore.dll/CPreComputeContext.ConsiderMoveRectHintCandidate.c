/*
 * XREFs of ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callers:
 *     ?ConsiderScrollMoveRectHintCandidate@CPreComputeContext@@AEAAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$emplace@AEBUMoveRectHint_@@@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@1@AEBUMoveRectHint_@@@Z
 *     ?Clip@CBaseClipStack@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV2@@Z
 *     ?erase@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@2@0@Z
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     __security_check_cookie
 *     _lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()
 *     _lambda_ef9109c61da34506fccc9b947ada0118_::operator()
 *     McTemplateU0xtnnn_EventWriteTransfer
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_cba6930843f7be0e828d9b0c2e91680e___
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_9dbee65b19d9f121b8fd8773e3467cee___
 */

char __fastcall CPreComputeContext::ConsiderMoveRectHintCandidate(__int64 *a1, __int64 a2, const struct D2D_RECT_F *a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r15
  int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  float *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  float *v15; // rcx
  float *v16; // r8
  float *v17; // r9
  float v18; // xmm8_4
  float v19; // xmm9_4
  __int64 v20; // r10
  struct D2D_RECT_F v21; // xmm1
  float v22; // xmm8_4
  float v23; // xmm9_4
  __int64 v24; // r10
  float *v25; // r11
  float left; // xmm7_4
  float top; // xmm6_4
  float right; // xmm3_4
  float bottom; // xmm2_4
  float v30; // xmm9_4
  __int64 v31; // rsi
  FLOAT *v32; // r14
  FLOAT *v33; // rbx
  char *v34; // rbx
  __int64 v35; // rdx
  char **v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  float v40; // xmm6_4
  float v41; // xmm7_4
  int v43; // [rsp+20h] [rbp-E0h]
  int v44; // [rsp+30h] [rbp-D0h]
  int v45; // [rsp+40h] [rbp-C0h]
  char v46; // [rsp+50h] [rbp-B0h] BYREF
  char v47; // [rsp+51h] [rbp-AFh] BYREF
  char v48; // [rsp+52h] [rbp-AEh] BYREF
  __m128 v49; // [rsp+58h] [rbp-A8h] BYREF
  float v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int128 v54; // [rsp+88h] [rbp-78h] BYREF
  __int128 v55; // [rsp+98h] [rbp-68h]
  __int128 v56; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v57; // [rsp+C0h] [rbp-40h]
  struct D2D_RECT_F v58; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h] BYREF
  float v61; // [rsp+F8h] [rbp-8h]
  float v62; // [rsp+FCh] [rbp-4h]
  float v63; // [rsp+100h] [rbp+0h]
  float v64; // [rsp+104h] [rbp+4h]
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h] BYREF

  v3 = (unsigned __int64)&retaddr;
  v4 = (unsigned int)CCommonRegistryData::MaxDwmMoveRectHints;
  v5 = 0;
  v53 = a2;
  if ( !CCommonRegistryData::MaxDwmMoveRectHints )
  {
    return v3;
  }
  LOBYTE(v3) = IsEmpty(a3);
  if ( (_BYTE)v3 )
  {
    return v3;
  }
  LOBYTE(v3) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(v8, v7, v9, v10);
  if ( !(_BYTE)v3 )
  {
    return v3;
  }
  LOBYTE(v3) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(v11);
  if ( (_BYTE)v3 )
  {
    return v3;
  }
  LOBYTE(v3) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(v14, v12, v13, v14);
  if ( !(_BYTE)v3 )
  {
    return v3;
  }
  LOBYTE(v3) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(v15);
  if ( (_BYTE)v3 )
  {
    return v3;
  }
  v18 = *v17;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v16[2] - *v16) - (float)(v17[2] - *v17)) & _xmm) > 0.000081380211 )
  {
    return v3;
  }
  v19 = v17[1];
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v16[3] - v16[1]) - (float)(v17[3] - v19)) & _xmm) > 0.000081380211
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*v16 - v18) & _xmm) <= 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(v16[1] - v19) & _xmm) <= 0.000081380211 )
  {
    return v3;
  }
  v20 = *a1;
  v21 = *(struct D2D_RECT_F *)v17;
  v59 = *(_OWORD *)v16;
  v58 = v21;
  if ( a1[1] == v20 )
  {
    top = v58.top;
    left = v58.left;
LABEL_23:
    *(_QWORD *)&v54 = &v58;
    v60 = v59;
    v31 = (__int64)(a1 + 186);
    *((_QWORD *)&v54 + 1) = &v46;
    v32 = *(FLOAT **)(v31 + 8);
    v33 = *(FLOAT **)v31;
    *(_QWORD *)&v55 = &v47;
    v64 = v58.bottom - top;
    *((_QWORD *)&v55 + 1) = &v59;
    v51 = &v53;
    *(_QWORD *)&v56 = &v54;
    *((_QWORD *)&v56 + 1) = &v48;
    *(_QWORD *)&v57 = &v50;
    v61 = left;
    v62 = top;
    v63 = v58.right - left;
    v50 = (float)(v58.bottom - top) * (float)(v58.right - left);
    v48 = 0;
    v47 = 0;
    v46 = 0;
    LOBYTE(v3) = (unsigned __int8)std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_cba6930843f7be0e828d9b0c2e91680e___(
                                    (FLOAT **)&v49,
                                    v33,
                                    v32,
                                    (__int64)&v56);
    if ( (FLOAT *)v49.m128_u64[0] == v32 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        while ( v33 != v32 )
        {
          if ( lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()((const struct D2D_RECT_F **)&v54, v33) )
          {
            lambda_ef9109c61da34506fccc9b947ada0118_::operator()(&v51, (__int64)v33, (__int64)&v60, 0);
          }
          v33 += 6;
        }
      }
      v34 = *(char **)(v31 + 8);
      v35 = *(_QWORD *)v31;
      v56 = v54;
      v57 = v55;
      v36 = (char **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_9dbee65b19d9f121b8fd8773e3467cee___(
                       &v49,
                       v35,
                       (__int64)v34,
                       (const struct D2D_RECT_F **)&v56);
      std::vector<MoveRectHint_>::erase(v31, &v52, *v36, v34);
      v38 = *(_QWORD *)v31;
      v39 = *(_QWORD *)(v31 + 8);
      if ( *(_QWORD *)v31 != v39 )
      {
        do
        {
          if ( v50 > (float)(*(float *)(v38 + 20) * *(float *)(v38 + 16)) )
          {
            break;
          }
          v38 += 24LL;
        }
        while ( v38 != v39 );
      }
      v3 = 0xAAAAAAAAAAAAAAABuLL * ((v39 - *(_QWORD *)v31) >> 3);
      if ( v3 < v4 || v38 != v39 )
      {
        std::vector<MoveRectHint_>::emplace<MoveRectHint_ const &>(v31, (char **)&v49, v38, (__int64)&v60);
        v39 = *(_QWORD *)(v31 + 8);
        v5 = 1;
        v40 = v58.top;
        v41 = v58.left;
        v3 = 0xAAAAAAAAAAAAAAABuLL * ((v39 - *(_QWORD *)v31) >> 3);
        if ( v3 > v4 )
        {
          LOBYTE(v3) = v39 - 24;
          *(_QWORD *)(v31 + 8) = v39 - 24;
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) == 0 )
      {
        return v3;
      }
      LOBYTE(v3) = lambda_ef9109c61da34506fccc9b947ada0118_::operator()(&v51, (__int64)&v60, v49.m128_i64[0], 1u);
    }
    v41 = v58.left;
    v40 = v58.top;
LABEL_40:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      v49.m128_u64[0] = v59;
      *(float *)&v52 = v41 - *(float *)&v59;
      *((float *)&v52 + 1) = v40 - *((float *)&v59 + 1);
      *(float *)&v51 = v58.right - v41;
      *((float *)&v51 + 1) = v58.bottom - v40;
      LOBYTE(v3) = McTemplateU0xtnnn_EventWriteTransfer(
                     v39,
                     v37,
                     v53,
                     v5,
                     v43,
                     (__int64)&v49,
                     v44,
                     (__int64)&v52,
                     v45,
                     (__int64)&v51);
    }
    return v3;
  }
  v22 = v18 - *v16;
  v23 = v19 - v16[1];
  v58 = (struct D2D_RECT_F)*CBaseClipStack::Clip(v20 + 296, &v49, v17);
  CBaseClipStack::Clip(v24 + 296, &v49, v25);
  left = v58.left;
  if ( (float)(v49.m128_f32[0] + v22) > v58.left )
  {
    v58.left = v49.m128_f32[0] + v22;
    left = v49.m128_f32[0] + v22;
  }
  top = v58.top;
  if ( (float)(v49.m128_f32[1] + v23) > v58.top )
  {
    v58.top = v49.m128_f32[1] + v23;
    top = v49.m128_f32[1] + v23;
  }
  right = v58.right;
  if ( v58.right > (float)(v49.m128_f32[2] + v22) )
  {
    v58.right = v49.m128_f32[2] + v22;
    right = v49.m128_f32[2] + v22;
  }
  bottom = v58.bottom;
  if ( v58.bottom > (float)(v49.m128_f32[3] + v23) )
  {
    v58.bottom = v49.m128_f32[3] + v23;
    bottom = v49.m128_f32[3] + v23;
  }
  LOBYTE(v3) = IsEmpty(&v58);
  if ( !(_BYTE)v3 )
  {
    LODWORD(v30) = LODWORD(v23) ^ _xmm;
    *((float *)&v59 + 3) = bottom + v30;
    *(float *)&v59 = COERCE_FLOAT(LODWORD(v22) ^ _xmm) + left;
    *((float *)&v59 + 1) = v30 + top;
    *((float *)&v59 + 2) = COERCE_FLOAT(LODWORD(v22) ^ _xmm) + right;
    goto LABEL_23;
  }
  return v3;
}
