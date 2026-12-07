/*
 * XREFs of ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?GetLetterboxingMargins@CGlobalCompositionSurfaceInfo@@UEBA_NPEAUD2D_RECT_F@@@Z
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsCompositionSwapchainScaleMode@CDxHandleYUVBitmapRealization@@UEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CCompositionSurfaceBitmap::GetDirtyRegion(
        CCompositionSurfaceBitmap *this,
        const struct D2D_SIZE_F *a2,
        struct CRectanglesShape *a3)
{
  unsigned __int8 v4; // di
  CGlobalCompositionSurfaceInfo *v5; // rcx
  char (__fastcall *v8)(CGlobalCompositionSurfaceInfo *, struct D2D_RECT_F *); // rax
  char LetterboxingMargins; // al
  _QWORD *v10; // rsi
  char v11; // r12
  struct IBitmapRealization *(__fastcall *v12)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v13; // rax
  CGDISectionBitmapRealization *v14; // rcx
  __int64 (__fastcall **v15)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v16)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  int Interface; // eax
  CGlobalCompositionSurfaceInfo *v18; // rdi
  char v19; // r13
  float v20; // xmm6_4
  float v21; // xmm11_4
  struct IBitmapRealization *(__fastcall *v22)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  bool v30; // di
  float v31; // xmm8_4
  float v32; // xmm7_4
  float v33; // xmm9_4
  int **v34; // r10
  int *v35; // r10
  int v36; // r11d
  int v37; // ebx
  int v38; // ecx
  int v39; // r9d
  __int64 v40; // rax
  float v41; // xmm1_4
  float v42; // xmm7_4
  float v43; // xmm8_4
  float v44; // xmm9_4
  float v45; // xmm5_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48; // xmm15_4
  float v49; // xmm10_4
  float v50; // xmm13_4
  float v51; // xmm3_4
  float v52; // xmm4_4
  float v53; // xmm0_4
  float v54; // xmm4_4
  float v55; // xmm3_4
  float v56; // xmm1_4
  __int64 v57; // rax
  _OWORD *v58; // rdx
  __int64 v59; // rbx
  unsigned __int64 v60; // rsi
  __int64 v61; // r9
  unsigned __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rax
  _OWORD *v65; // rcx
  float v67; // xmm5_4
  int v68; // ecx
  float v69; // xmm2_4
  float v70; // xmm1_4
  float v71; // xmm3_4
  float v72; // xmm0_4
  float width; // xmm4_4
  float v74; // xmm3_4
  float v75; // xmm2_4
  float height; // xmm0_4
  float v77; // xmm1_4
  bool (__fastcall *v78)(CDxHandleYUVBitmapRealization *); // rax
  char v79; // al
  unsigned __int64 v80; // rdi
  LPVOID v81; // rax
  __int64 v82; // r8
  const void *v83; // rdx
  LPVOID v84; // rbx
  struct CRectanglesShape *v85; // rdx
  struct CRectanglesShape *v86; // rcx
  unsigned __int64 v87; // r11
  _OWORD *v88; // r10
  unsigned __int64 v89; // rax
  float v90; // xmm7_4
  float v91; // xmm5_4
  struct D2D_RECT_F v92; // [rsp+40h] [rbp-C0h] BYREF
  int v93; // [rsp+50h] [rbp-B0h]
  __int128 v94; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v95; // [rsp+70h] [rbp-90h]
  __int128 v96; // [rsp+80h] [rbp-80h]
  __int128 v97; // [rsp+90h] [rbp-70h]
  int v98; // [rsp+A0h] [rbp-60h]
  CDxHandleYUVBitmapRealization *v99[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v100; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v101; // [rsp+D0h] [rbp-30h]
  __int128 v102; // [rsp+E0h] [rbp-20h]
  __int128 v103; // [rsp+F0h] [rbp-10h]
  int v104; // [rsp+100h] [rbp+0h]
  __int128 v105; // [rsp+110h] [rbp+10h] BYREF
  __int128 v106; // [rsp+120h] [rbp+20h] BYREF
  __int64 v107; // [rsp+130h] [rbp+30h]
  __int128 v108; // [rsp+140h] [rbp+40h] BYREF
  __int64 v109; // [rsp+150h] [rbp+50h]
  struct D2D_RECT_F v110; // [rsp+160h] [rbp+60h] BYREF
  struct D2D_POINT_2F v111; // [rsp+170h] [rbp+70h] BYREF

  v4 = 0;
  v5 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 1);
  v110 = 0LL;
  if ( v5 )
  {
    v8 = *(char (__fastcall **)(CGlobalCompositionSurfaceInfo *, struct D2D_RECT_F *))(*(_QWORD *)v5 + 480LL);
    if ( v8 == CGlobalCompositionSurfaceInfo::GetLetterboxingMargins )
    {
      LetterboxingMargins = CGlobalCompositionSurfaceInfo::GetLetterboxingMargins(v5, &v110);
    }
    else
    {
      LetterboxingMargins = v8(v5, &v110);
    }
  }
  else
  {
    LetterboxingMargins = 0;
  }
  if ( !*((_QWORD *)this + 2) && !LetterboxingMargins )
  {
    return v4;
  }
  v10 = (_QWORD *)*((_QWORD *)this + 1);
  if ( !v10 )
  {
    return v4;
  }
  v11 = 0;
  v12 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*v10 + 48LL);
  if ( v12 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    if ( !v10[30] )
    {
      CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*((CGlobalCompositionSurfaceInfo **)this + 1));
    }
    v13 = v10[30];
    v14 = (CGDISectionBitmapRealization *)(v13 + 8);
    if ( !v13 )
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = v12(*((CGlobalCompositionSurfaceInfo **)this + 1));
  }
  if ( !v14 )
  {
    return v4;
  }
  v15 = *(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v14;
  v99[0] = 0LL;
  v16 = *v15;
  if ( v16 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
  {
    Interface = CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                  v14,
                  &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6,
                  (void **)v99);
  }
  else
  {
    Interface = v16(v14, &GUID_51e2a1f0_4a0d_4788_800f_3cee7a2512a6, (void **)v99);
  }
  if ( Interface >= 0 )
  {
    v78 = *(bool (__fastcall **)(CDxHandleYUVBitmapRealization *))(*(_QWORD *)v99[0] + 280LL);
    v79 = v78 == CDxHandleYUVBitmapRealization::IsCompositionSwapchainScaleMode
        ? CDxHandleYUVBitmapRealization::IsCompositionSwapchainScaleMode(v99[0])
        : ((__int64 (*)(void))v78)();
    if ( !v79 )
    {
      goto LABEL_88;
    }
  }
  v18 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 1);
  v19 = 0;
  v20 = *(float *)&_xmm;
  v21 = FLOAT_0_5;
  v98 = 0;
  v105 = 0LL;
  if ( !v18 )
  {
    goto LABEL_112;
  }
  v22 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*(_QWORD *)v18 + 48LL);
  if ( v22 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    if ( !*((_QWORD *)v18 + 30) )
    {
      CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v18);
    }
    v23 = *((_QWORD *)v18 + 30);
    v24 = v23 + 8;
    if ( !v23 )
    {
      v24 = 0LL;
    }
  }
  else
  {
    v24 = (__int64)v22(v18);
  }
  if ( !v24 )
  {
    goto LABEL_112;
  }
  v25 = *((_QWORD *)this + 1);
  if ( v25 )
  {
    v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 464LL))(v25);
  }
  else
  {
    v93 = 1;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v24 + 40LL))(v24, &v94, &v105);
  v29 = *((_QWORD *)this + 1);
  v19 = v26;
  v108 = 0LL;
  if ( !v29 )
  {
    goto LABEL_35;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 488LL))(v29, &v108);
  if ( !v11 )
  {
    goto LABEL_35;
  }
  if ( COERCE_FLOAT(v108 & _xmm) >= 0.000081380211
    || COERCE_FLOAT(DWORD1(v108) & _xmm) >= 0.000081380211
    || 0.000081380211 <= 0.0 )
  {
    *(float *)&v97 = *(float *)&v97
                   + (float)((float)((float)(*(float *)&v94 * *(float *)&v108)
                                   + (float)(*(float *)&v95 * *((float *)&v108 + 1)))
                           + (float)(*(float *)&v96 * 0.0));
    *((float *)&v97 + 1) = *((float *)&v97 + 1)
                         + (float)((float)((float)(*((float *)&v94 + 1) * *(float *)&v108)
                                         + (float)(*((float *)&v95 + 1) * *((float *)&v108 + 1)))
                                 + (float)(*((float *)&v96 + 1) * 0.0));
    *((float *)&v97 + 2) = *((float *)&v97 + 2)
                         + (float)((float)((float)(*((float *)&v94 + 2) * *(float *)&v108)
                                         + (float)(*((float *)&v95 + 2) * *((float *)&v108 + 1)))
                                 + (float)(*((float *)&v96 + 2) * 0.0));
    if ( (char)(4 * BYTE1(v98)) >> 6 != 1 )
    {
      if ( (char)(4 * BYTE1(v98)) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(HIDWORD(v95) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(HIDWORD(v94) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(HIDWORD(v97) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_30;
        }
        BYTE1(v98) |= 0x30u;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v96) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_30;
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v96) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_30;
      }
      LOBYTE(v98) = v98 & 0xFC;
      goto LABEL_34;
    }
LABEL_30:
    v98 = 0;
    *((float *)&v97 + 3) = *((float *)&v97 + 3)
                         + (float)((float)((float)(*((float *)&v94 + 3) * *(float *)&v108)
                                         + (float)(*((float *)&v95 + 3) * *((float *)&v108 + 1)))
                                 + (float)(*((float *)&v96 + 3) * 0.0));
  }
LABEL_34:
  v19 = 1;
LABEL_35:
  v30 = a2->width > 0.0
     && a2->height > 0.0
     && CCompositionSurfaceBitmap::HasSwapChainAttributes((CCompositionSurfaceBitmap *)((char *)this - 88));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         v27,
         v28) )
  {
    if ( !v30 || (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)this - 88) == 3 )
    {
      goto LABEL_39;
    }
  }
  else if ( !v30 )
  {
    goto LABEL_39;
  }
  v68 = v93;
  if ( v93 != 1 )
  {
    v32 = *((float *)&v105 + 1);
    v31 = *((float *)&v105 + 2);
    v33 = *((float *)&v105 + 3);
    v69 = *((float *)&v105 + 2);
    v70 = *(float *)&v105;
    v71 = *((float *)&v105 + 3);
    v92 = (struct D2D_RECT_F)v105;
    v106 = 0LL;
    v72 = *((float *)&v105 + 1);
    if ( v11 )
    {
      v70 = *(float *)&v105 - *(float *)&v108;
      v72 = *((float *)&v105 + 1) - *((float *)&v108 + 1);
      v69 = *((float *)&v105 + 2) + *((float *)&v108 + 2);
      v71 = *((float *)&v105 + 3) + *((float *)&v108 + 3);
      v92.left = *(float *)&v105 - *(float *)&v108;
      v92.top = *((float *)&v105 + 1) - *((float *)&v108 + 1);
      v92.right = *((float *)&v105 + 2) + *((float *)&v108 + 2);
      v92.bottom = *((float *)&v105 + 3) + *((float *)&v108 + 3);
    }
    if ( v19 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v94, &v92, (float *)&v106);
      v71 = *((float *)&v106 + 3);
      v69 = *((float *)&v106 + 2);
      v72 = *((float *)&v106 + 1);
      v70 = *(float *)&v106;
      v68 = v93;
      v33 = *((float *)&v105 + 3);
      v32 = *((float *)&v105 + 1);
      v31 = *((float *)&v105 + 2);
    }
    if ( v69 <= v70 )
    {
      goto LABEL_40;
    }
    if ( v71 <= v72 )
    {
      goto LABEL_40;
    }
    width = a2->width;
    v74 = v71 - v72;
    v75 = v69 - v70;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2->width - v75) & _xmm) <= 0.00390625
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a2->height - v74) & _xmm) <= 0.00390625 )
    {
      goto LABEL_40;
    }
    v104 = 0;
    v101 = _xmm;
    v100 = _xmm;
    v103 = *(__int128 *)&_xmm.r;
    v102 = _xmm;
    height = a2->height;
    LOWORD(v104) = 10666;
    v77 = width / v75;
    if ( v68 )
    {
      v90 = 0.0;
      v91 = 0.0;
      if ( height < (float)(v77 * v74) )
      {
        v77 = height / v74;
        v90 = (float)(width - (float)((float)(height / v74) * v75)) * 0.5;
      }
      else
      {
        v91 = (float)(height - (float)(v77 * v74)) * 0.5;
      }
      v104 = 10632;
      *(float *)&v100 = v77;
      *((float *)&v101 + 1) = v77;
      *(_QWORD *)&v103 = __PAIR64__(LODWORD(v91), LODWORD(v90));
    }
    else
    {
      CMILMatrix::SetScale((CMILMatrix *)&v100, v77, height / v74, 1.0, 0.0, 0.0, 0.0);
    }
    CMILMatrix::Multiply((__m128 *)&v94, (__m128 *)&v100);
    v19 = 1;
  }
  while ( 1 )
  {
LABEL_39:
    v31 = *((float *)&v105 + 2);
    v32 = *((float *)&v105 + 1);
    v33 = *((float *)&v105 + 3);
LABEL_40:
    v34 = (int **)*((_QWORD *)this + 2);
    if ( !v34 )
    {
      v45 = *(float *)&v105;
LABEL_143:
      v92.bottom = v33;
      v92.right = v31;
      v92.top = v32;
      v92.left = v45;
      goto LABEL_68;
    }
    v35 = *v34;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = *v35;
    if ( (_DWORD)v40 )
    {
      v39 = -1;
      v36 = -1;
      v37 = -1;
      if ( v35[1] >= 0 )
      {
        v36 = v35[1];
      }
      if ( v35[3] >= 0 )
      {
        v37 = v35[3];
      }
      v38 = -1;
      if ( v35[2] >= 0 )
      {
        v38 = v35[2];
      }
      if ( v35[2 * v40 + 1] >= 0 )
      {
        v39 = v35[2 * v40 + 1];
      }
    }
    v41 = FLOAT_N3_4028235e38;
    v42 = (float)v37;
    v43 = (float)v38;
    v44 = (float)v39;
    if ( (float)v36 <= -3.4028235e38 )
    {
      v92.left = FLOAT_N3_4028235e38;
      v45 = FLOAT_N3_4028235e38;
    }
    else
    {
      v45 = (float)v36 - v21;
      v92.left = v45;
    }
    if ( v42 <= -3.4028235e38 )
    {
      v92.top = FLOAT_N3_4028235e38;
      v32 = FLOAT_N3_4028235e38;
    }
    else
    {
      v32 = v42 - v21;
      v92.top = v32;
      v41 = v32;
    }
    v46 = FLOAT_3_4028235e38;
    v47 = v41;
    v48 = v41;
    if ( v43 >= 3.4028235e38 )
    {
      v92.right = FLOAT_3_4028235e38;
      v31 = FLOAT_3_4028235e38;
      v49 = FLOAT_3_4028235e38;
    }
    else
    {
      v31 = v43 + v21;
      v92.right = v31;
      v49 = v31;
    }
    v50 = v49;
    if ( v44 >= 3.4028235e38 )
    {
      v92.bottom = FLOAT_3_4028235e38;
      v33 = FLOAT_3_4028235e38;
      v47 = v41;
      v48 = v41;
    }
    else
    {
      v33 = v44 + v21;
      v92.bottom = v33;
      v46 = v33;
    }
    v51 = v49;
    v52 = v46;
    v21 = v46;
    if ( *(float *)&v105 > v45 )
    {
      LODWORD(v92.left) = v105;
      v45 = *(float *)&v105;
      v47 = v48;
      v51 = v49;
      v50 = v49;
    }
    if ( *((float *)&v105 + 1) > v47 )
    {
      v92.top = *((FLOAT *)&v105 + 1);
      v32 = *((float *)&v105 + 1);
      v51 = v50;
      v52 = v46;
      v21 = v46;
      v47 = *((float *)&v105 + 1);
    }
    v53 = v47;
    if ( v51 > *((float *)&v105 + 2) )
    {
      v92.right = *((FLOAT *)&v105 + 2);
      v31 = *((float *)&v105 + 2);
      v52 = v21;
      v51 = *((float *)&v105 + 2);
    }
    if ( v52 > *((float *)&v105 + 3) )
    {
      v92.bottom = *((FLOAT *)&v105 + 3);
      v33 = *((float *)&v105 + 3);
      v52 = *((float *)&v105 + 3);
      v53 = v47;
    }
    if ( v51 <= v45 || v52 <= v53 )
    {
      v33 = 0.0;
      v31 = 0.0;
      v32 = 0.0;
      v45 = 0.0;
      goto LABEL_143;
    }
LABEL_68:
    if ( !v19 )
    {
      goto LABEL_73;
    }
    v106 = 0LL;
    if ( (char)(4 * v98) >> 6 == 1 )
    {
      goto LABEL_100;
    }
    if ( (char)(4 * v98) >> 6 >= 0 )
    {
      if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v94)
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v94 - 1.0) & LODWORD(v20)) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v95 + 1) - 1.0) & LODWORD(v20)) >= 0.000081380211 )
      {
        LOBYTE(v98) = v98 & 0xCF | 0x10;
LABEL_100:
        if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v94) )
        {
          v20 = (float)(*(float *)&v94 * v67) + *(float *)&v97;
          v55 = (float)(*(float *)&v94 * v31) + *(float *)&v97;
          v54 = (float)(*((float *)&v95 + 1) * v32) + *((float *)&v97 + 1);
          v56 = (float)(*((float *)&v95 + 1) * v33) + *((float *)&v97 + 1);
          if ( *(float *)&v94 <= 0.0 || *((float *)&v95 + 1) <= 0.0 )
          {
            if ( v20 > v55 )
            {
              v20 = (float)(*(float *)&v94 * v31) + *(float *)&v97;
              v55 = (float)(*(float *)&v94 * v67) + *(float *)&v97;
            }
            if ( v54 > v56 )
            {
              v54 = (float)(*((float *)&v95 + 1) * v33) + *((float *)&v97 + 1);
              v56 = (float)(*((float *)&v95 + 1) * v32) + *((float *)&v97 + 1);
            }
          }
        }
        else
        {
          CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)&v94, &v92, &v111);
          *(_QWORD *)&v108 = 4LL;
          *((_QWORD *)&v108 + 1) = &v111;
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
            (float *)&v106,
            (unsigned __int64 *)&v108);
          v56 = *((float *)&v106 + 3);
          v55 = *((float *)&v106 + 2);
          v54 = *((float *)&v106 + 1);
          v20 = *(float *)&v106;
        }
        goto LABEL_72;
      }
      LOBYTE(v98) = v98 | 0x30;
    }
    v20 = *(float *)&v97 + v45;
    v54 = *((float *)&v97 + 1) + v32;
    v55 = *(float *)&v97 + v31;
    v56 = *((float *)&v97 + 1) + v33;
LABEL_72:
    v92.left = v20;
    v92.top = v54;
    v92.right = v55;
    v92.bottom = v56;
LABEL_73:
    v57 = (__int64)(*((_QWORD *)a3 + 3) - *((_QWORD *)a3 + 2)) >> 4;
    if ( v57 )
    {
      *((_QWORD *)a3 + 3) -= 16 * v57;
    }
    ReleaseInterface<ID2D1Geometry>((__int64 **)a3 + 7);
    v58 = (_OWORD *)*((_QWORD *)a3 + 3);
    v59 = *((_QWORD *)a3 + 2);
    v60 = ((__int64)v58 - v59) >> 4;
    if ( (__int64)(*((_QWORD *)a3 + 4) - (_QWORD)v58) >> 4 )
    {
      goto LABEL_76;
    }
    if ( v60 + 1 >= v60 )
    {
      break;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_112:
    v94 = _xmm;
    v95 = _xmm;
    BYTE1(v98) = BYTE1(v98) & 0xC0 | 0x29;
    v96 = _xmm;
    v97 = *(__int128 *)&_xmm.r;
    LOBYTE(v98) = -86;
  }
  v80 = detail::liberal_expansion_policy::expand(
          (detail::liberal_expansion_policy *)((*((_QWORD *)a3 + 4) - v59) >> 4),
          (*((_QWORD *)a3 + 4) - v59) >> 4,
          v60 + 1);
  v81 = operator new[](saturated_mul(v80, 0x10uLL));
  v82 = *((_QWORD *)a3 + 3);
  v83 = (const void *)*((_QWORD *)a3 + 2);
  *(_QWORD *)&v106 = v81;
  v84 = v81;
  *((_QWORD *)&v106 + 1) = v60;
  v107 = 0LL;
  v108 = v106;
  v109 = 0LL;
  std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
    (__int64)&v106,
    v83,
    v82,
    &v108);
  v85 = (struct CRectanglesShape *)*((_QWORD *)a3 + 2);
  *((_QWORD *)a3 + 2) = v84;
  v86 = 0LL;
  if ( v85 != (struct CRectanglesShape *)((char *)a3 + 40) )
  {
    v86 = v85;
  }
  operator delete(v86);
  v59 = *((_QWORD *)a3 + 2);
  v58 = (_OWORD *)(v59 + 16 * v60);
  *((_QWORD *)a3 + 3) = v58;
  *((_QWORD *)a3 + 4) = v59 + 16 * v80;
LABEL_76:
  v107 = 0LL;
  v61 = ((__int64)v58 - v59) >> 4;
  *((_QWORD *)&v106 + 1) = 1LL;
  v109 = 0LL;
  v62 = v61 - v60;
  *(_QWORD *)&v106 = v59 + 16 * v61;
  if ( !(_QWORD)v106 )
  {
    goto LABEL_91;
  }
  v109 = 1LL;
  v63 = v61 - v60;
  if ( v62 > 1 )
  {
    v63 = 1LL;
  }
  v64 = 16 * v63;
  v65 = &v58[v64 / 0xFFFFFFFFFFFFFFF0uLL];
  v107 = 1LL;
  if ( v58 != &v58[v64 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    v87 = *((_QWORD *)&v106 + 1);
    v88 = (_OWORD *)(v106 + 16);
    v89 = v107;
    do
    {
      --v58;
      if ( !v89 )
      {
        goto LABEL_91;
      }
      --v89;
      --v88;
      if ( v89 >= v87 )
      {
        goto LABEL_91;
      }
      *v88 = *v58;
    }
    while ( v58 != v65 );
  }
  if ( v62 > 1 )
  {
    if ( v61 && (!v59 || v61 < 0) )
    {
      goto LABEL_91;
    }
    if ( (__int64)(16 * v61 - 16 * v60 - 16) >> 4 <= 0 )
    {
      if ( (__int64)(16 * v61 - 16 * v60 - 16) >> 4 >= 0 )
      {
        goto LABEL_86;
      }
LABEL_91:
      _invalid_parameter_noinfo_noreturn();
    }
    if ( v61 < (unsigned __int64)((__int64)(16 * v61 - 16 * v60 - 16) >> 4) )
    {
      goto LABEL_91;
    }
LABEL_86:
    memmove_0(
      (void *)(v59 + 16 * v61 - (16 * v61 - 16 * v60 - 16)),
      (const void *)(v59 + 16 * v60),
      16 * v61 - 16 * v60 - 16);
  }
  *((_QWORD *)a3 + 3) += 16LL;
  v4 = 1;
  *(struct D2D_RECT_F *)(v59 + 16 * v60) = v92;
LABEL_88:
  if ( v99[0] )
  {
    (*(void (__fastcall **)(CDxHandleYUVBitmapRealization *))(*(_QWORD *)v99[0] + 16LL))(v99[0]);
  }
  return v4;
}
