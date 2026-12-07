/*
 * XREFs of ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?CalcNodeWorldBounds@COcclusionContext@@AEBA_NPEBVCVisual@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetCursorVisibility@COverlayContext@@IEBA?AW4CursorVisibility@@XZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?IsVisualInAncestorList@CBackdropVisualImage@@QEBA_NPEBVCVisual@@AEBVCVisualTreePath@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?RequiresExternalLayer@CVisual@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::PostSubgraph(COcclusionContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v4; // r13
  __int64 *v5; // r12
  bool *v6; // rsi
  struct COcclusionInfo *OcclusionInfo; // rax
  int v8; // edi
  struct COcclusionInfo *v9; // r15
  CBackdropVisualImage *v10; // rcx
  char IsVisualInAncestorList; // al
  struct CBackdropVisualImage *v12; // rbx
  char v13; // di
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bl
  signed __int32 v18; // eax
  DWORD v19; // edi
  int v20; // edx
  __m128 v21; // xmm7
  float v22; // xmm9_4
  float v23; // xmm8_4
  float v24; // xmm6_4
  char v25; // al
  __int64 *v26; // rbx
  __int64 *v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // r15
  __int64 v30; // rax
  _OWORD *v31; // rax
  __int128 v32; // xmm0
  bool v33; // cc
  float v34; // xmm3_4
  float v35; // xmm2_4
  float v36; // xmm1_4
  int CursorVisibility; // ecx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // r15
  __int64 v42; // rcx
  __int64 v43; // rax
  float v44; // xmm4_4
  int v45; // ecx
  float v46; // xmm2_4
  float v47; // xmm3_4
  float v48; // xmm1_4
  int v49; // eax
  float v50; // xmm4_4
  int v51; // ecx
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm1_4
  int v55; // eax
  const struct CVisualTree *v56; // rbx
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  _DWORD *v64; // rcx
  CVisual *v65; // rcx
  __int64 **v66; // rax
  char v67; // al
  int v69; // [rsp+38h] [rbp-69h]
  __int64 **TreeData; // [rsp+40h] [rbp-61h]
  struct COcclusionInfo *v71; // [rsp+48h] [rbp-59h]
  __m128 v72; // [rsp+50h] [rbp-51h] BYREF
  __int128 v73; // [rsp+60h] [rbp-41h] BYREF
  int v74; // [rsp+108h] [rbp+67h]
  DWORD v77; // [rsp+120h] [rbp+7Fh]

  v4 = *((_QWORD *)this + 7);
  v5 = 0LL;
  v6 = a3;
  v77 = 0;
  TreeData = CVisual::FindTreeData((CVisual *)v4, a2);
  OcclusionInfo = CTreeData::GetOcclusionInfo((CTreeData *)TreeData, *((_DWORD *)this + 270), 0);
  v8 = *((_DWORD *)this + 314);
  v9 = OcclusionInfo;
  v71 = OcclusionInfo;
  v74 = v8;
  (*(void (__fastcall **)(struct COcclusionInfo *, _QWORD))(*(_QWORD *)OcclusionInfo + 8LL))(
    OcclusionInfo,
    *((unsigned int *)this + 313));
  v10 = (CBackdropVisualImage *)*((_QWORD *)this + 137);
  if ( v10 )
  {
    IsVisualInAncestorList = CBackdropVisualImage::IsVisualInAncestorList(
                               v10,
                               (const struct CVisual *)v4,
                               *((const struct CVisualTreePath **)this + 1));
    v12 = (struct CBackdropVisualImage *)*((_QWORD *)this + 137);
    v13 = IsVisualInAncestorList;
    if ( CVisual::GetBackdropVisualImage((CVisual *)v4, *((const struct CVisualTreePath **)this + 1)) != v12 )
    {
      if ( *((_BYTE *)this + 1113) )
      {
LABEL_6:
        v8 = v74;
        goto LABEL_7;
      }
      if ( v13 )
      {
        *((_BYTE *)this + 1113) = 1;
        goto LABEL_6;
      }
    }
    v19 = 0;
    goto LABEL_130;
  }
LABEL_7:
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 272LL))(v4);
  if ( !*((_BYTE *)this + 1110) || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4) )
  {
    if ( !v17 )
    {
      goto LABEL_16;
    }
    if ( v8 )
    {
LABEL_15:
      *((_BYTE *)this + 1111) = 1;
      goto LABEL_16;
    }
  }
  *((_QWORD *)this + 136) = v4;
  *((_BYTE *)this + 1109) = *((_BYTE *)v9 + 28);
  v18 = (*(__int64 (__fastcall **)(__int64, COcclusionContext *, struct COcclusionInfo *))(*(_QWORD *)v4 + 248LL))(
          v4,
          this,
          v9);
  v77 = v18;
  v19 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x32Cu, 0LL);
    *((_BYTE *)this + 1109) = 1;
    *((_QWORD *)this + 136) = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x26Cu, 0LL);
LABEL_130:
    v56 = a2;
    goto LABEL_131;
  }
  if ( *((_BYTE *)this + 1112) )
  {
    *((_DWORD *)this + 313) += 2;
    *((_BYTE *)this + 1112) = 0;
  }
  *((_BYTE *)this + 1109) = 1;
  *((_QWORD *)this + 136) = 0LL;
  if ( v17 )
  {
    goto LABEL_15;
  }
LABEL_16:
  v20 = v74;
  if ( v74 && (*((_DWORD *)this + 314) != 1 || (*(_DWORD *)(v4 + 96) & 0x100) == 0) )
  {
    v56 = a2;
    goto LABEL_110;
  }
  v72 = 0LL;
  if ( !*((_BYTE *)v9 + 24) )
  {
    v25 = COcclusionContext::CalcNodeWorldBounds((__m128 **)this, v4, &v72);
    v20 = v74;
    v23 = v72.m128_f32[3];
    v22 = v72.m128_f32[2];
    v24 = v72.m128_f32[1];
    v21.m128_i32[0] = v72.m128_i32[0];
    goto LABEL_29;
  }
  if ( !*((_DWORD *)this + 320) )
  {
    v22 = v72.m128_f32[2];
    v21.m128_i32[0] = v72.m128_i32[0];
    goto LABEL_26;
  }
  v21 = *(__m128 *)(*((_QWORD *)this + 159) + 16LL * (unsigned int)(*((_DWORD *)this + 320) - 1));
  v22 = _mm_shuffle_ps(v21, v21, 170).m128_f32[0];
  v72 = v21;
  if ( v22 <= v21.m128_f32[0] )
  {
LABEL_26:
    v24 = v72.m128_f32[1];
    v23 = v72.m128_f32[3];
    goto LABEL_27;
  }
  v23 = _mm_shuffle_ps(v21, v21, 255).m128_f32[0];
  v24 = _mm_shuffle_ps(v21, v21, 85).m128_f32[0];
  if ( v23 <= v24 )
  {
LABEL_27:
    v25 = 0;
    goto LABEL_29;
  }
  v25 = 1;
LABEL_29:
  if ( !v25 )
  {
    goto LABEL_105;
  }
  v26 = (__int64 *)*((_QWORD *)this + 168);
  v27 = (__int64 *)*((_QWORD *)this + 169);
  while ( v26 != v27 )
  {
    v28 = *v26;
    v69 = *((_DWORD *)this + 316);
    v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v26 + 56) + 256LL))(*(_QWORD *)(*v26 + 56));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
    {
      v30 = 24LL;
      if ( !*(_BYTE *)(v29 + 386) )
      {
        v30 = 8LL;
      }
      v31 = (_OWORD *)(v29 + v30);
    }
    else
    {
      v31 = (_OWORD *)(v29 + 8);
    }
    v32 = *v31;
    v33 = v21.m128_f32[0] <= COERCE_FLOAT(*v31);
    v72 = *(__m128 *)v31;
    if ( !v33 )
    {
      v72.m128_i32[0] = v21.m128_i32[0];
      LODWORD(v32) = v21.m128_i32[0];
    }
    v34 = v72.m128_f32[1];
    if ( v24 > v72.m128_f32[1] )
    {
      v72.m128_f32[1] = v24;
      v34 = v24;
    }
    v35 = v72.m128_f32[2];
    if ( v72.m128_f32[2] > v22 )
    {
      v72.m128_f32[2] = v22;
      v35 = v22;
    }
    v36 = v72.m128_f32[3];
    if ( v72.m128_f32[3] > v23 )
    {
      v72.m128_f32[3] = v23;
      v36 = v23;
    }
    if ( v35 <= *(float *)&v32 || v36 <= v34 )
    {
      goto LABEL_103;
    }
    if ( v4 != *(_QWORD *)(v28 + 19136) )
    {
      v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 288LL))(v4);
      goto LABEL_61;
    }
    CursorVisibility = COverlayContext::GetCursorVisibility(v28);
    if ( CursorVisibility == 2
      || (v38 = *(_QWORD *)(v28 + 19136), *(_BYTE *)(v38 + 753))
      || *(_DWORD *)v28 > 1u
      && !*(_BYTE *)(v28 + 46)
      && (v39 = *(_QWORD *)(v38 + 704)) != 0
      && *(_QWORD *)(v39 + 184)
      && *(_BYTE *)(v39 + 89)
      && CursorVisibility == 1 )
    {
      v40 = *(_QWORD *)(*(_QWORD *)(v28 + 19136) + 704LL);
      if ( v40 && *(_QWORD *)(v40 + 184) )
      {
        v41 = *(_BYTE *)(v40 + 89);
      }
      else
      {
        v41 = 0;
      }
LABEL_61:
      v42 = *(_QWORD *)(v28 + 56);
      v73 = 0LL;
      v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 256LL))(v42);
      CMILMatrix::Transform2DBoundsHelper<0>(v43 + 100, (const struct D2D_RECT_F *)&v72, (float *)&v73);
      v44 = *(float *)(v28 + 19256);
      if ( *(float *)(v28 + 19264) <= v44 || (v45 = 0, *(float *)(v28 + 19268) <= *(float *)(v28 + 19260)) )
      {
        v45 = 1;
      }
      v46 = *((float *)&v73 + 2);
      v47 = *((float *)&v73 + 3);
      v48 = *((float *)&v73 + 1);
      if ( *((float *)&v73 + 2) <= *(float *)&v73 || (v49 = 0, *((float *)&v73 + 3) <= *((float *)&v73 + 1)) )
      {
        v49 = 1;
      }
      if ( v45 )
      {
        if ( v49 )
        {
          *(_QWORD *)(v28 + 19264) = 0LL;
          *(_QWORD *)(v28 + 19256) = 0LL;
        }
        else
        {
          *(_OWORD *)(v28 + 19256) = v73;
        }
      }
      else if ( !v49 )
      {
        if ( v44 > *(float *)&v73 )
        {
          *(_DWORD *)(v28 + 19256) = v73;
        }
        if ( *(float *)(v28 + 19260) > v48 )
        {
          *(float *)(v28 + 19260) = v48;
        }
        if ( v46 > *(float *)(v28 + 19264) )
        {
          *(float *)(v28 + 19264) = v46;
        }
        if ( v47 > *(float *)(v28 + 19268) )
        {
          *(float *)(v28 + 19268) = v47;
        }
      }
      if ( v41 )
      {
        v50 = *(float *)(v28 + 19272);
        if ( *(float *)(v28 + 19280) <= v50 || (v51 = 0, *(float *)(v28 + 19284) <= *(float *)(v28 + 19276)) )
        {
          v51 = 1;
        }
        v52 = v72.m128_f32[2];
        v53 = v72.m128_f32[3];
        v54 = v72.m128_f32[1];
        if ( v72.m128_f32[2] <= v72.m128_f32[0] || (v55 = 0, v72.m128_f32[3] <= v72.m128_f32[1]) )
        {
          v55 = 1;
        }
        if ( v51 )
        {
          if ( v55 )
          {
            *(_QWORD *)(v28 + 19280) = 0LL;
            *(_QWORD *)(v28 + 19272) = 0LL;
          }
          else
          {
            *(__m128 *)(v28 + 19272) = v72;
          }
        }
        else if ( !v55 )
        {
          if ( v50 > v72.m128_f32[0] )
          {
            *(_DWORD *)(v28 + 19272) = v72.m128_i32[0];
          }
          if ( *(float *)(v28 + 19276) > v54 )
          {
            *(float *)(v28 + 19276) = v54;
          }
          if ( v52 > *(float *)(v28 + 19280) )
          {
            *(float *)(v28 + 19280) = v52;
          }
          if ( v53 > *(float *)(v28 + 19284) )
          {
            *(float *)(v28 + 19284) = v53;
          }
        }
      }
      if ( !v69 )
      {
        *(_BYTE *)(v28 + 19289) = 1;
        goto LABEL_103;
      }
      *(_BYTE *)(v28 + 19288) = 1;
      ++v26;
    }
    else
    {
LABEL_103:
      ++v26;
    }
  }
  v6 = a3;
  v9 = v71;
  v20 = v74;
LABEL_105:
  v56 = a2;
  if ( !v20 )
  {
    CLightStack::PopLightsFromVisual((COcclusionContext *)((char *)this + 192), (const struct CVisual *)v4, a2);
    if ( *((_BYTE *)v9 + 27) )
    {
      v57 = *((_DWORD *)this + 332);
      if ( v57 )
      {
        *((_DWORD *)this + 332) = v57 - 1;
      }
    }
  }
LABEL_110:
  if ( *((_BYTE *)v9 + 26) )
  {
    v58 = *((_DWORD *)this + 326);
    if ( v58 )
    {
      *((_DWORD *)this + 326) = v58 - 1;
    }
    v59 = *((_DWORD *)this + 32);
    if ( v59 )
    {
      *((_DWORD *)this + 32) = v59 - 1;
    }
    v60 = *((_DWORD *)this + 44);
    if ( v60 )
    {
      *((_DWORD *)this + 44) = v60 - 1;
    }
    v61 = *((_DWORD *)this + 38);
    if ( v61 )
    {
      *((_DWORD *)this + 38) = v61 - 1;
    }
  }
  if ( *((_BYTE *)v9 + 25) )
  {
    v62 = *((_DWORD *)this + 8);
    if ( v62 )
    {
      *((_DWORD *)this + 8) = v62 - 1;
    }
  }
  if ( *((_BYTE *)v9 + 24) )
  {
    v63 = *((_DWORD *)this + 320);
    if ( v63 )
    {
      *((_DWORD *)this + 320) = v63 - 1;
    }
  }
  if ( (*(_BYTE *)(v4 + 102) & 2) != 0 )
  {
    --*((_DWORD *)this + 316);
  }
  v19 = v77;
  if ( CVisual::RequiresExternalLayer((CVisual *)v4) )
  {
    --*((_DWORD *)this + 315);
  }
LABEL_131:
  if ( v74 )
  {
    --*((_DWORD *)this + 314);
  }
  v64 = (_DWORD *)*((_QWORD *)this + 53);
  *((_DWORD *)this + 313) += 2;
  if ( !*v64 )
  {
    if ( g_pComposition )
    {
      v5 = (__int64 *)*((_QWORD *)g_pComposition + 115);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v14,
                            v15,
                            v16) )
    {
      if ( TreeData[26] == v5 )
      {
LABEL_147:
        v67 = 1;
LABEL_149:
        *v6 = v67;
        return v19;
      }
      v65 = (CVisual *)*((_QWORD *)this + 8);
      if ( !v65 )
      {
LABEL_148:
        v67 = 0;
        goto LABEL_149;
      }
      if ( *((_BYTE *)this + 1110) && (*((_DWORD *)v65 + 24) & 0x4000) != 0 )
      {
        goto LABEL_147;
      }
    }
    else
    {
      if ( TreeData[26] == v5 )
      {
        goto LABEL_134;
      }
      v65 = (CVisual *)*((_QWORD *)this + 8);
      if ( !v65 )
      {
        goto LABEL_148;
      }
    }
    v66 = CVisual::FindTreeData(v65, v56);
    if ( v66 && v66[26] == v5 )
    {
      goto LABEL_147;
    }
    goto LABEL_148;
  }
LABEL_134:
  *v6 = 1;
  return v19;
}
