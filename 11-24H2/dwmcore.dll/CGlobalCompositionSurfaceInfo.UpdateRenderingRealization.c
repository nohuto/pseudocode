/*
 * XREFs of ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 * Callers:
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEAUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEAU2@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?EnsureHDRMetaData@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@WBAA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@WBAA@EAAXXZ
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UpdateAttributes@CDxHandleBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(
        CGlobalCompositionSurfaceInfo *this,
        struct ISwapChainRealization *a2,
        const struct CSM_BUFFER_ATTRIBUTES *a3,
        const struct tagRECT *a4,
        const struct ScrollOptimization *a5)
{
  unsigned __int8 v5; // r14
  char v6; // r13
  __int64 v11; // r8
  _DWORD *v12; // rbx
  __int64 v14; // rcx
  char (__fastcall *v15)(__int64, __int64, float *); // r9
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  char (__fastcall *v21)(__int64, __int64, float *); // rax
  int v22; // eax
  __int64 v23; // rcx
  __m128 *v24; // rax
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, tagRECT *); // rax
  _DWORD *PixelFormatInfo; // rax
  __int64 v28; // xmm0_8
  __int64 v29; // rcx
  void (__fastcall *v30)(CDxHandleBitmapRealization *, const struct CSM_BUFFER_ATTRIBUTES *); // rax
  char (__fastcall *v31)(__int64, __int64, float *); // rax
  int v32; // eax
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(char *, tagRECT *); // rax
  _DWORD *v35; // rax
  __int64 v36; // xmm0_8
  int v37; // esi
  __int64 v38; // rax
  bool v39; // dl
  __int64 v40; // r9
  __int64 v41; // rax
  bool v42; // zf
  __int64 v43; // rax
  CDxHandleBitmapRealization *v44; // rcx
  char v45; // r12
  void (__fastcall *v46)(CDxHandleBitmapRealization *, char **, __int64, __int64); // rax
  int v47; // esi
  int v48; // eax
  LONG left; // ecx
  int v50; // r10d
  __int64 v51; // rax
  int v52; // r9d
  int v53; // ecx
  int v54; // edx
  int v55; // r8d
  int v56; // eax
  int v57; // eax
  unsigned __int8 v58; // si
  __int64 v59; // rcx
  void (*v60)(void); // rax
  __int64 v61; // rsi
  CMILRefCountImpl *v62; // rbx
  __int64 v63; // rax
  __int64 (__fastcall *v64)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v65)(CResource *); // rax
  const void **v66; // rdi
  _QWORD *v67; // rax
  char *v68; // rsi
  _DWORD *v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rsi
  unsigned __int64 v72; // r14
  SIZE_T size_of; // rax
  char *v74; // rbx
  char *v75; // r14
  __int64 v76; // r12
  int v77; // r14d
  _DWORD *v78; // r13
  _DWORD *v79; // rbx
  _DWORD *v80; // rcx
  char *v81; // r12
  __int64 v82; // rsi
  __int64 v83; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v86; // r15
  _BYTE *v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  CMILRefCountImpl *v90; // rbx
  __int64 v91; // rax
  __int64 (__fastcall *v92)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v93)(CResource *); // rax
  char *v94; // rcx
  _DWORD *v95; // r8
  char *v96; // rcx
  int v97; // r9d
  int v98; // r10d
  int v99; // r11d
  int v100; // r15d
  _DWORD *v101; // rdx
  char v102; // [rsp+20h] [rbp-E0h]
  bool v103; // [rsp+21h] [rbp-DFh]
  char *v104; // [rsp+28h] [rbp-D8h] BYREF
  int v105; // [rsp+30h] [rbp-D0h]
  int v106; // [rsp+34h] [rbp-CCh]
  int v107; // [rsp+38h] [rbp-C8h]
  int v108; // [rsp+3Ch] [rbp-C4h]
  int v109; // [rsp+40h] [rbp-C0h]
  __int128 v110; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v111; // [rsp+60h] [rbp-A0h]
  __int128 v112; // [rsp+70h] [rbp-90h]
  __int128 v113; // [rsp+80h] [rbp-80h]
  int v114; // [rsp+90h] [rbp-70h]
  __int128 v115; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v116; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v117; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v118; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v119; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v120; // [rsp+F0h] [rbp-10h]
  __int128 v121; // [rsp+100h] [rbp+0h]
  __int128 v122; // [rsp+110h] [rbp+10h]
  int v123; // [rsp+120h] [rbp+20h]
  LPVOID lpMem; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v125[18]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v126[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v127; // [rsp+190h] [rbp+90h] BYREF

  v5 = 0;
  v6 = 0;
  v102 = 0;
  v103 = a3 && (*((_DWORD *)a3 + 34) & 0x400) != 0;
  v11 = 0LL;
  v12 = v125;
  lpMem = v125;
  v125[0] = 0;
  if ( *((_BYTE *)this + 96) )
  {
    v102 = 1;
    v5 = 1;
    if ( CGlobalCompositionSurfaceInfo::IsSwapChain(this) && a2 && a3 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *, const struct CSM_BUFFER_ATTRIBUTES *))(*(_QWORD *)a2 + 216LL))(
        a2,
        a3);
      v12 = lpMem;
    }
    v39 = v103;
    goto LABEL_29;
  }
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3) > 1
    || *((_DWORD *)this + 36) == 3 )
  {
    v14 = *((_QWORD *)this + 30);
    v15 = CDxHandleBitmapRealization::GetTransform;
    v123 = 10666;
    v117 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v118 = 0LL;
    v114 = 10666;
    v110 = _xmm;
    v111 = _xmm;
    v112 = _xmm;
    v113 = *(__int128 *)&_xmm.r;
    v119 = _xmm;
    v120 = _xmm;
    v121 = _xmm;
    v122 = *(__int128 *)&_xmm.r;
    v18 = 0;
    v109 = 0;
    v106 = 0;
    v107 = 0;
    v105 = 0;
    v108 = 0;
    LODWORD(v104) = 0;
    v127 = 0LL;
    v115 = 0LL;
    if ( v14 )
    {
      v19 = *(_QWORD *)(v14 + 8);
      v20 = v14 + 8;
      v21 = *(char (__fastcall **)(__int64, __int64, float *))(v19 + 40);
      if ( v21 == CDxHandleBitmapRealization::GetTransform )
      {
        CDxHandleBitmapRealization::GetTransform(v20, (__int64)&v110, (float *)&v117);
      }
      else if ( v21 == CDxHandleBitmapRealization::GetTransform )
      {
        CDxHandleBitmapRealization::GetTransform(v20, (__int64)&v110, (float *)&v117);
      }
      else
      {
        ((void (__fastcall *)(__int64, __int128 *, __int128 *, char (__fastcall *)(__int64, __int64, float *)))v21)(
          v20,
          &v110,
          &v117,
          CDxHandleBitmapRealization::GetTransform);
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 104LL))(*((_QWORD *)this + 30));
      v23 = *((_QWORD *)this + 30);
      v106 = v22;
      v24 = (__m128 *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v23 + 112LL))(v23, v126);
      v25 = *((_QWORD *)this + 30) + 8LL;
      v16 = *v24;
      v26 = *(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v25 + 24LL);
      if ( (char *)v26 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
      {
        PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo(v25, &v116);
      }
      else if ( (char *)v26 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
      {
        PixelFormatInfo = CDxHandleBitmapRealization::GetPixelFormatInfo(v25, &v116);
      }
      else
      {
        PixelFormatInfo = (_DWORD *)v26(v25, &v116);
      }
      v28 = *(_QWORD *)PixelFormatInfo;
      v29 = *((_QWORD *)this + 30);
      v108 = PixelFormatInfo[2];
      v126[0] = v28;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 240LL))(v29, &v127);
      v12 = lpMem;
      v105 = HIDWORD(v126[0]);
      v18 = v109;
    }
    if ( a2 )
    {
      if ( a3 )
      {
        v30 = *(void (__fastcall **)(CDxHandleBitmapRealization *, const struct CSM_BUFFER_ATTRIBUTES *))(*(_QWORD *)a2 + 216LL);
        if ( v30 == CDxHandleBitmapRealization::UpdateAttributes )
        {
          CDxHandleBitmapRealization::UpdateAttributes(a2, a3);
        }
        else
        {
          ((void (__fastcall *)(struct ISwapChainRealization *, const struct CSM_BUFFER_ATTRIBUTES *, __int64, char (__fastcall *)(__int64, __int64, float *)))v30)(
            a2,
            a3,
            v11,
            v15);
        }
      }
      v31 = *(char (__fastcall **)(__int64, __int64, float *))(*((_QWORD *)a2 + 1) + 40LL);
      if ( v31 == CDxHandleBitmapRealization::GetTransform )
      {
        CDxHandleBitmapRealization::GetTransform((__int64)a2 + 8, (__int64)&v119, (float *)&v118);
      }
      else
      {
        v96 = (char *)a2 + 8;
        if ( v31 == CDxHandleBitmapRealization::GetTransform )
        {
          CDxHandleBitmapRealization::GetTransform((__int64)v96, (__int64)&v119, (float *)&v118);
        }
        else
        {
          ((void (__fastcall *)(char *, __int128 *, __int128 *, char (__fastcall *)(__int64, __int64, float *)))v31)(
            v96,
            &v119,
            &v118,
            v15);
        }
      }
      v32 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a2 + 104LL))(a2);
      v33 = *(_QWORD *)a2;
      v107 = v32;
      v17 = *(__m128 *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, _QWORD *))(v33 + 112))(a2, v126);
      v34 = *(__int64 (__fastcall **)(char *, tagRECT *))(*((_QWORD *)a2 + 1) + 24LL);
      if ( (char *)v34 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
      {
        v35 = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)a2 + 8, &v116);
      }
      else
      {
        v94 = (char *)a2 + 8;
        if ( (char *)v34 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          v35 = CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)v94, &v116);
        }
        else
        {
          v35 = (_DWORD *)v34(v94, &v116);
        }
      }
      v36 = *(_QWORD *)v35;
      v37 = v35[2];
      v38 = *(_QWORD *)a2;
      v126[0] = v36;
      (*(void (__fastcall **)(struct ISwapChainRealization *, __int128 *))(v38 + 240))(a2, &v115);
      v18 = HIDWORD(v126[0]);
      v12 = lpMem;
    }
    else
    {
      v37 = (int)v104;
    }
    v39 = v103;
    if ( v103
      || v105 != v18
      || v106 != v107
      || v108 != v37
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v16.m128_f32[0] - v17.m128_f32[0]) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v16, v16, 85).m128_f32[0] - _mm_shuffle_ps(v17, v17, 85).m128_f32[0]) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v16, v16, 170).m128_f32[0] - _mm_shuffle_ps(v17, v17, 170).m128_f32[0]) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v16, v16, 255).m128_f32[0] - _mm_shuffle_ps(v17, v17, 255).m128_f32[0]) & _xmm) > 0.0000011920929
      || *(float *)&v117 != *(float *)&v118
      || *((float *)&v117 + 1) != *((float *)&v118 + 1)
      || *((float *)&v117 + 2) != *((float *)&v118 + 2)
      || *((float *)&v117 + 3) != *((float *)&v118 + 3)
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v127 - *(float *)&v115) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v127 + 1) - *((float *)&v115 + 1)) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v127 + 2) - *((float *)&v115 + 2)) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v127 + 3) - *((float *)&v115 + 3)) & _xmm) > 0.0000011920929
      || *(float *)&v110 != *(float *)&v119
      || *((float *)&v110 + 1) != *((float *)&v119 + 1)
      || *((float *)&v110 + 2) != *((float *)&v119 + 2)
      || *((float *)&v110 + 3) != *((float *)&v119 + 3)
      || *(float *)&v111 != *(float *)&v120
      || *((float *)&v111 + 1) != *((float *)&v120 + 1)
      || *((float *)&v111 + 2) != *((float *)&v120 + 2)
      || *((float *)&v111 + 3) != *((float *)&v120 + 3)
      || *(float *)&v112 != *(float *)&v121
      || *((float *)&v112 + 1) != *((float *)&v121 + 1)
      || *((float *)&v112 + 2) != *((float *)&v121 + 2)
      || *((float *)&v112 + 3) != *((float *)&v121 + 3)
      || *(float *)&v113 != *(float *)&v122
      || *((float *)&v113 + 1) != *((float *)&v122 + 1)
      || *((float *)&v113 + 2) != *((float *)&v122 + 2)
      || *((float *)&v113 + 3) != *((float *)&v122 + 3) )
    {
      v5 = 1;
    }
LABEL_29:
    v11 = 0LL;
    goto LABEL_30;
  }
  v39 = v103;
LABEL_30:
  v40 = 1LL;
  if ( *((struct ISwapChainRealization **)this + 30) != a2 )
  {
    v41 = *((_QWORD *)this + 15);
    if ( v41 )
    {
      *(_BYTE *)(v41 + 136) = 0;
      v12 = lpMem;
    }
    v102 = 1;
    v42 = *((_QWORD *)this + 30) == 0LL;
    *((_QWORD *)this + 30) = a2;
    if ( !v42 != (a2 != 0LL) )
    {
      v5 = 1;
    }
  }
  if ( v39 && CGlobalCompositionSurfaceInfo::IsSwapChain(this) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::EnsureHDRMetaData((CGlobalCompositionSurfaceInfo *)((char *)this + 112));
    v12 = lpMem;
  }
  v43 = *((_QWORD *)this + 30);
  if ( !v43 )
  {
    v58 = 1;
    v102 = 1;
    v5 = 1;
    goto LABEL_64;
  }
  v44 = (CDxHandleBitmapRealization *)(v43 + 8);
  v45 = 0;
  v46 = *(void (__fastcall **)(CDxHandleBitmapRealization *, char **, __int64, __int64))(*(_QWORD *)(v43 + 8) + 32LL);
  if ( (char *)v46 == (char *)CDxHandleBitmapRealization::GetSize )
  {
    CDxHandleBitmapRealization::GetSize((__int64)v44, &v104);
  }
  else if ( (char *)v46 == (char *)CDxHandleBitmapRealization::GetSize )
  {
    CDxHandleBitmapRealization::GetSize(v44, &v104);
  }
  else
  {
    v46(v44, &v104, v11, v40);
  }
  v47 = -1;
  if ( !a4 )
  {
    goto LABEL_44;
  }
  v48 = (int)v104;
  left = a4[10].left;
  v50 = HIDWORD(v104);
  *((_QWORD *)&v115 + 1) = v104;
  *(_QWORD *)&v115 = 0LL;
  if ( left == -1 )
  {
    if ( (int)v104 <= 0 || SHIDWORD(v104) <= 0 )
    {
      *(_DWORD *)lpMem = 0;
    }
    else
    {
      v95 = lpMem;
      *((_DWORD *)lpMem + 3) = 0;
      v95[2] = v48;
      *(_QWORD *)v95 = 2LL;
      v95[4] = 16;
      v95[8] = v48;
      v95[7] = 0;
      v95[5] = v50;
      v95[6] = 16;
    }
    v6 = 1;
    v45 = 1;
  }
  else
  {
    if ( !left )
    {
LABEL_44:
      if ( a5 && *(_DWORD *)a5 && (*((_DWORD *)a5 + 5) || *((_DWORD *)a5 + 6)) )
      {
        if ( v6 )
        {
          FastRegion::CRegion::CRegion((FastRegion::CRegion *)&v119, (const struct tagRECT *)((char *)a5 + 4));
          CRegion::Union(
            (const struct FastRegion::Internal::CRgnData **)&lpMem,
            (const struct FastRegion::Internal::CRgnData **)&v119);
          FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v119);
        }
        else
        {
          v97 = *((_DWORD *)a5 + 3);
          v98 = *((_DWORD *)a5 + 1);
          if ( v98 >= v97 || (v99 = *((_DWORD *)a5 + 2), v100 = *((_DWORD *)a5 + 4), v99 >= v100) )
          {
            *(_DWORD *)lpMem = 0;
          }
          else
          {
            v101 = lpMem;
            *((_DWORD *)lpMem + 3) = v99;
            *v101 = 2;
            v101[1] = v98;
            v101[2] = v97;
            v101[4] = 16;
            v101[7] = v98;
            v101[8] = v97;
            v101[5] = v100;
            v101[6] = 16;
          }
          v6 = 1;
        }
      }
      goto LABEL_46;
    }
    *(_DWORD *)lpMem = 0;
    if ( (int)CRegion::TryAddRectangles((struct FastRegion::Internal::CRgnData **)&lpMem, a4, a4[10].left) >= 0 )
    {
      v6 = 1;
      goto LABEL_44;
    }
    CRegion::SetRectangle((CRegion *)&lpMem, (const struct MilRectU *)&v115);
    v45 = 1;
    v6 = 1;
  }
LABEL_46:
  if ( CCommonRegistryData::EnableDwmMoveRectHints )
  {
    if ( !v45 && a5 && *(_DWORD *)a5 && (*((_DWORD *)a5 + 5) || *((_DWORD *)a5 + 6)) )
    {
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)a5;
      *((_QWORD *)this + 25) = *((_QWORD *)a5 + 2);
      *((_DWORD *)this + 52) = *((_DWORD *)a5 + 6);
    }
    else
    {
      *((_DWORD *)this + 46) = 0;
    }
  }
  v12 = lpMem;
  if ( v6 )
  {
    v51 = *(int *)lpMem;
    if ( (_DWORD)v51 )
    {
      v52 = *((_DWORD *)lpMem + 2 * v51 + 1);
      v53 = -1;
      v54 = *((_DWORD *)lpMem + 3);
      v55 = *((_DWORD *)lpMem + 2);
      if ( *((int *)lpMem + 1) >= 0 )
      {
        v53 = *((_DWORD *)lpMem + 1);
      }
      *((_DWORD *)this + 12) = v53;
      v56 = -1;
      if ( v54 >= 0 )
      {
        v56 = v54;
      }
      *((_DWORD *)this + 13) = v56;
      v57 = -1;
      if ( v55 >= 0 )
      {
        v57 = v55;
      }
      *((_DWORD *)this + 14) = v57;
      if ( v52 >= 0 )
      {
        v47 = v52;
      }
      *((_DWORD *)this + 15) = v47;
    }
  }
  else
  {
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v58 = v102;
  if ( v45 || v102 && CGlobalCompositionSurfaceInfo::IsSwapChain(this) )
  {
    v59 = *((_QWORD *)this + 30) + 8LL;
    v60 = *(void (**)(void))(*(_QWORD *)v59 + 80LL);
    if ( (char *)v60 == (char *)IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::MarkFullDirty )
    {
      IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::MarkFullDirty(v59);
    }
    else
    {
      v60();
    }
    v12 = lpMem;
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(*((_QWORD *)this + 30) + 8LL) + 72LL))(
      *((_QWORD *)this + 30) + 8LL,
      &lpMem);
    v12 = lpMem;
  }
LABEL_64:
  if ( !*((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 1;
    if ( v58 || v5 || v6 )
    {
      v61 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
      if ( v61 )
      {
        if ( v6 )
        {
          do
          {
            v62 = *(CMILRefCountImpl **)(*((_QWORD *)this + 8) + 8 * v61 - 8);
            v63 = *(_QWORD *)v62;
            if ( v62 )
            {
              v64 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(v63 + 8);
              if ( v64 == CMILRefCountImpl::AddReference )
              {
                CMILRefCountImpl::AddReference(v62);
              }
              else
              {
                v64(v62);
              }
              (*(void (__fastcall **)(CMILRefCountImpl *, _QWORD, LPVOID *))(*(_QWORD *)v62 + 24LL))(v62, v5, &lpMem);
              v65 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v62 + 16LL);
              if ( v65 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v62);
              }
              else
              {
                v65(v62);
              }
            }
            else
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(v63 + 24))(0LL, v5, &lpMem);
            }
            --v61;
          }
          while ( v61 );
        }
        else
        {
          do
          {
            v90 = *(CMILRefCountImpl **)(*((_QWORD *)this + 8) + 8 * v61 - 8);
            v91 = *(_QWORD *)v90;
            if ( v90 )
            {
              v92 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(v91 + 8);
              if ( v92 == CMILRefCountImpl::AddReference )
              {
                CMILRefCountImpl::AddReference(v90);
              }
              else
              {
                v92(v90);
              }
              (*(void (__fastcall **)(CMILRefCountImpl *, _QWORD, _QWORD))(*(_QWORD *)v90 + 24LL))(v90, v5, 0LL);
              v93 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v90 + 16LL);
              if ( v93 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v90);
              }
              else
              {
                v93(v90);
              }
            }
            else
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v91 + 24))(0LL, v5, 0LL);
            }
            --v61;
          }
          while ( v61 );
        }
        v12 = lpMem;
      }
    }
    *((_BYTE *)this + 96) = 0;
    v66 = (const void **)((char *)this + 160);
    v67 = *v66;
    v68 = (char *)v66[1];
    if ( *v66 != v68 )
    {
      v66[1] = v67;
      v68 = (char *)v67;
    }
    if ( v6 )
    {
      if ( *v12 )
      {
        v69 = &v12[2 * *v12 + 1];
        v70 = ((__int64)v69 + (int)v69[1] - (__int64)(int)v12[4] - (__int64)(v12 + 3)) >> 3;
        if ( (_DWORD)v70 )
        {
          v71 = (v68 - (_BYTE *)*v66) >> 4;
          v72 = v71 + (unsigned int)v70;
          if ( v72 > ((_BYTE *)v66[2] - (_BYTE *)*v66) >> 4 )
          {
            if ( v72 > 0xFFFFFFFFFFFFFFFLL )
            {
              std::_Xlength_error((__int64)"vector too long");
            }
            size_of = std::_Get_size_of_n<16>(v71 + (unsigned int)v70);
            v74 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
            memmove_0(v74, *v66, (_BYTE *)v66[1] - (_BYTE *)*v66);
            if ( *v66 )
            {
              std::_Deallocate<16,0>(*v66, ((_BYTE *)v66[2] - (_BYTE *)*v66) & 0xFFFFFFFFFFFFFFF0uLL);
            }
            *v66 = v74;
            v75 = &v74[16 * v72];
            v66[1] = &v74[16 * v71];
            v12 = lpMem;
            v66[2] = v75;
          }
          if ( *v12 )
          {
            v76 = (int)v12[4];
            v77 = 0;
            v78 = &v12[2 * *v12 + 1];
            v79 = v12 + 3;
            v80 = v79 + 2;
            v81 = (char *)v79 + v76;
            v82 = ((__int64)v79 + (int)v79[3] - (_QWORD)v81 + 8) >> 3;
            if ( (int)v82 <= 0 )
            {
              v77 = 1;
              do
              {
                v79 = v80;
                v83 = (int)v80[3];
                v81 = (char *)v80 + (int)v80[1];
                v80 += 2;
                LODWORD(v82) = ((__int64)v80 + v83 - (__int64)v81) >> 3;
                if ( (_DWORD)v82 )
                {
                  goto LABEL_134;
                }
              }
              while ( v79 < v78 );
            }
          }
          else
          {
            LODWORD(v82) = (_DWORD)v104;
            v78 = 0LL;
            v77 = (int)v104;
            v79 = 0LL;
            v81 = v104;
          }
LABEL_129:
          while ( v79 < v78 )
          {
            v86 = v79 + 2;
            v87 = v66[1];
            DWORD1(v115) = *v79;
            HIDWORD(v115) = v79[2];
            v88 = 2 * v77;
            LODWORD(v115) = *(_DWORD *)&v81[4 * v88];
            DWORD2(v115) = *(_DWORD *)&v81[4 * v88 + 4];
            if ( v87 == v66[2] )
            {
              std::vector<tagRECT>::_Emplace_reallocate<tagRECT &>(v66, v87, &v115);
            }
            else
            {
              *(_OWORD *)v87 = v115;
              v66[1] = (char *)v66[1] + 16;
            }
            if ( ++v77 >= (int)v82 )
            {
              while ( 1 )
              {
                v79 = v86;
                v89 = (int)v86[3];
                v81 = (char *)v86 + (int)v86[1];
                v86 += 2;
                LODWORD(v82) = ((__int64)v86 + v89 - (__int64)v81) >> 3;
                if ( (_DWORD)v82 )
                {
                  break;
                }
                if ( v79 >= v78 )
                {
                  goto LABEL_129;
                }
              }
LABEL_134:
              v77 = 0;
            }
          }
          v12 = lpMem;
        }
      }
    }
    v58 = v102;
  }
  if ( v125 != v12 && v12 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
  }
  return v58;
}
