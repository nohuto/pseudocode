/*
 * XREFs of ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??1?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 *     ?DrawShadows@CProjectedShadowScene@@QEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PostSubgraph(__m128 *this, const struct CVisualTree *a2, bool *a3)
{
  DWORD v3; // ebx
  __int64 v7; // rsi
  unsigned __int64 v8; // r11
  __int64 *v9; // rdx
  _DWORD *v10; // r8
  __int32 v11; // eax
  int v12; // eax
  __int32 v13; // eax
  __m128 *v14; // rcx
  __int64 (__fastcall *v15)(__m128 *, __int64, __int64); // rax
  signed __int32 v16; // eax
  __int32 v17; // ecx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int32 v20; // eax
  _QWORD *v22; // r10
  _QWORD *v23; // r11
  _QWORD *v24; // r12
  __int64 v25; // r14
  _QWORD *v26; // r11
  __int64 *i; // r8
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rax
  _BYTE *v37; // rdx
  __int64 j; // rcx
  _QWORD **v39; // rcx
  _QWORD *v40; // rcx
  _QWORD *k; // rax
  struct CProjectedShadowReceiver ***ProjectedShadowReceivers; // rax
  struct CProjectedShadowReceiver **v43; // r15
  struct CProjectedShadowReceiver **n; // r14
  struct CProjectedShadowReceiver *v45; // rbp
  __int64 ii; // rbx
  CProjectedShadowScene *v47; // rcx
  __int64 v48; // rcx
  unsigned int m; // eax
  __int64 ***v50; // rcx
  __int64 **v51; // rcx
  __int64 *v52; // rcx
  __int64 (*v53)(void); // rax
  __int64 *v54; // r14
  __int64 TargetResource; // rax
  __int64 v56; // rbp
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  _BYTE *v60; // rdx
  unsigned int jj; // eax
  __int64 **v62; // rdx
  __int64 **kk; // rcx
  signed __int32 v64; // eax
  _QWORD *DirtyRegionVisualizationData; // rbp
  unsigned int v66; // [rsp+20h] [rbp-38h]

  v3 = 0;
  if ( this[496].m128_i8[0] )
  {
    if ( this[496].m128_i8[1] )
    {
      v7 = this[201].m128_i64[0];
    }
    else
    {
      v7 = this[497].m128_i64[0];
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = this[12].m128_u64[1];
  *a3 = 1;
  if ( v8 )
  {
    v22 = *(_QWORD **)(v8 + 2168);
    v23 = *(_QWORD **)(v8 + 2176);
    v24 = (_QWORD *)this[498].m128_u64[0];
    while ( v22 != v23 )
    {
      if ( v7 == *v22 )
      {
        v33 = (_QWORD *)v22[1];
        if ( v24[1] - *v24 == v22[2] - (_QWORD)v33 )
        {
          v34 = *v24 - (_QWORD)v33;
          while ( (_QWORD *)((char *)v33 + v34) != (_QWORD *)v24[1] )
          {
            if ( *(_QWORD *)((char *)v33 + v34) != *v33 || *(_QWORD *)((char *)v33 + v34 + 8) != v33[1] )
            {
              goto LABEL_38;
            }
            v33 += 2;
          }
          if ( !this[12].m128_i8[1] )
          {
            v3 = -2147221184;
            v66 = 6203;
LABEL_21:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, v66, 0LL);
            goto LABEL_32;
          }
          break;
        }
      }
LABEL_38:
      v22 += 8;
    }
    v25 = *(_QWORD *)(v24[1] - 8LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 184LL))(v25) )
    {
      v26 = (_QWORD *)(v7 + 328);
LABEL_42:
      if ( v26 )
      {
        for ( i = (__int64 *)v26[18]; i != (__int64 *)v26[19]; ++i )
        {
          v28 = (_QWORD *)*v24;
          v29 = *(_QWORD *)(*i + 2032);
          if ( *(_QWORD *)(*i + 2040) - v29 == v24[1] - *v24 )
          {
            v30 = v29 - (_QWORD)v28;
            while ( (_QWORD *)((char *)v28 + v30) != *(_QWORD **)(*i + 2040) )
            {
              if ( *(_QWORD *)((char *)v28 + v30) != *v28 || *(_QWORD *)((char *)v28 + v30 + 8) != v28[1] )
              {
                goto LABEL_127;
              }
              v28 += 2;
            }
            *(_QWORD *)(*i + 2192) = *(_QWORD *)(*(_QWORD *)(v26[31] + 24LL) + 928LL);
            v31 = *i;
            goto LABEL_52;
          }
LABEL_127:
          ;
        }
      }
    }
    else
    {
      v35 = *(_QWORD *)(v7 + 232);
      if ( *(int *)v35 < 0 )
      {
        v36 = *(unsigned int *)(v35 + 4);
        v37 = (_BYTE *)(v35 + 8);
        for ( j = 0LL; (unsigned int)j < (unsigned int)v36; ++v37 )
        {
          if ( *v37 == 1 )
          {
            break;
          }
          j = (unsigned int)(j + 1);
        }
        v39 = (unsigned int)j >= (unsigned int)v36 ? 0LL : (_QWORD **)(v36 + 15 + v35 + 8 * j - (((_BYTE)v36 + 15) & 7));
        v40 = *v39;
        if ( v40 )
        {
          for ( k = (_QWORD *)*v40; k != v40; k = (_QWORD *)*k )
          {
            v26 = k - 44;
            if ( k[4] == v25 )
            {
              goto LABEL_42;
            }
          }
        }
      }
    }
    v31 = 0LL;
LABEL_52:
    if ( v31 == this[12].m128_u64[1] )
    {
      v32 = this[13].m128_u64[0];
      *a3 = 0;
      if ( v32 )
      {
        *(_BYTE *)(v32 + 193) = 1;
      }
      goto LABEL_32;
    }
  }
  if ( (*(_BYTE *)(v7 + 106) & 1) == 0 && (*(_DWORD *)(v7 + 96) & 0x100) != 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      goto LABEL_8;
    }
    if ( v7 == *((_QWORD *)a2 + 9) )
    {
      goto LABEL_8;
    }
    v10 = *(_DWORD **)(v7 + 232);
    if ( (*v10 & 0x2000000) == 0 )
    {
      goto LABEL_8;
    }
    v48 = (unsigned int)v10[1];
    v9 = (__int64 *)(v10 + 2);
    for ( m = 0; m < (unsigned int)v48; v9 = (__int64 *)((char *)v9 + 1) )
    {
      if ( *(_BYTE *)v9 == 7 )
      {
        break;
      }
      ++m;
    }
    if ( m >= (unsigned int)v48 )
    {
      v50 = 0LL;
    }
    else
    {
      v9 = (__int64 *)(v48 + 15);
      v50 = (__int64 ***)((char *)v10 + 8LL * m - (((_BYTE)v48 + 15) & 7) + v48 + 15);
    }
    v51 = *v50;
    if ( !v51 )
    {
LABEL_8:
      if ( this[504].m128_i8[4] )
      {
        v11 = this[199].m128_i32[2];
        if ( v11 )
        {
          if ( *(_BYTE *)((unsigned int)(v11 - 1) + this[199].m128_u64[0]) )
          {
            if ( (**(_DWORD **)(v7 + 232) & 0x40000) != 0 )
            {
              ProjectedShadowReceivers = (struct CProjectedShadowReceiver ***)CVisual::GetProjectedShadowReceivers(v7);
              v43 = ProjectedShadowReceivers[1];
              for ( n = *ProjectedShadowReceivers; n != v43; ++n )
              {
                v45 = *n;
                if ( !*((_DWORD *)*n + 26) )
                {
                  for ( ii = *((_QWORD *)v45 + 11); ii != *((_QWORD *)v45 + 10); ii -= 8LL )
                  {
                    v47 = *(CProjectedShadowScene **)(ii - 8);
                    CProjectedShadowScene::DrawShadows(v47, (struct CDrawingContext *)this, v45);
                  }
                }
              }
            }
          }
        }
      }
      if ( (*(_BYTE *)(v7 + 105) & 0xC) != 0 )
      {
        v12 = *((_DWORD *)g_pComposition + 1580);
        if ( v12 )
        {
          *((_DWORD *)g_pComposition + 1580) = v12 - 1;
        }
      }
      v3 = 0;
      while ( 1 )
      {
        v13 = this[17].m128_i32[0];
        if ( !v13 || *(_QWORD *)(this[16].m128_u64[1] + 16LL * (unsigned int)(v13 - 1) + 8) != v7 )
        {
          break;
        }
        v14 = this + 1;
        v15 = *(__int64 (__fastcall **)(__m128 *, __int64, __int64))(this[1].m128_u64[0] + 96);
        if ( v15 == CDrawingContext::Pop )
        {
          v16 = CDrawingContext::Pop(v14, (__int64)v9, (__int64)v10);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(__m128 *))v15)(v14);
        }
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xE6Au, 0LL);
          v66 = 6253;
          goto LABEL_21;
        }
      }
      v17 = this[205].m128_i32[2];
      v18 = 0LL;
      v19 = (unsigned int)(v17 - 1);
      if ( v17 )
      {
        v18 = (_QWORD *)(this[205].m128_u64[0] + 16LL * (unsigned int)v19);
      }
      if ( *v18 == v7 && v17 )
      {
        this[205].m128_i32[2] = v19;
      }
      if ( (*(_BYTE *)(v7 + 105) & 1) == 0 )
      {
        goto LABEL_29;
      }
      if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)this[496].m128_u64[1] + 184LL))(
             this[496].m128_u64[1],
             v19) )
      {
        v64 = CDrawingContext::DrawDirtyRegionVisualizationForCurrentNode(this);
        v3 = v64;
        if ( v64 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v64, 0x1879u, 0LL);
          goto LABEL_32;
        }
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(v7 + 105) & 1) == 0 )
      {
LABEL_29:
        if ( (**(_DWORD **)(v7 + 232) & 0x100000) != 0 )
        {
          DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData(v7);
          std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>::_Tidy(DirtyRegionVisualizationData);
          if ( DirtyRegionVisualizationData )
          {
            std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>::~deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>(DirtyRegionVisualizationData);
            operator delete(DirtyRegionVisualizationData);
          }
          CVisual::SetDirtyRegionVisualizationData(v7, 0LL);
        }
      }
LABEL_30:
      if ( this[12].m128_i8[1] )
      {
        *a3 = 0;
      }
      goto LABEL_32;
    }
    v52 = *v51;
    v53 = *(__int64 (**)(void))(*v52 + 184);
    if ( (char *)v53 == (char *)CVisualReferenceController::GetVisualNoRef )
    {
      v54 = v52 + 10;
      if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v52 + 10, 0LL) )
      {
        v56 = 0LL;
LABEL_93:
        if ( v56 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
          {
            v57 = v7 + 328;
LABEL_96:
            if ( v57 && !*(_BYTE *)(v57 + 12) )
            {
              v58 = v56;
              while ( v56 )
              {
                if ( v56 == *((_QWORD *)a2 + 9) )
                {
                  goto LABEL_8;
                }
                if ( v58 )
                {
                  v58 = *(_QWORD *)(v58 + 88);
                  if ( v58 )
                  {
                    if ( v56 == v58 )
                    {
                      break;
                    }
                    v58 = *(_QWORD *)(v58 + 88);
                    if ( v56 == v58 )
                    {
                      break;
                    }
                  }
                }
                v56 = *(_QWORD *)(v56 + 88);
              }
              goto LABEL_32;
            }
          }
          else
          {
            v10 = *(_DWORD **)(v7 + 232);
            if ( (int)*v10 < 0 )
            {
              v59 = (unsigned int)v10[1];
              v60 = v10 + 2;
              for ( jj = 0; jj < (unsigned int)v59; ++v60 )
              {
                if ( *v60 == 1 )
                {
                  break;
                }
                ++jj;
              }
              v62 = jj >= (unsigned int)v59
                  ? 0LL
                  : (__int64 **)((char *)v10 + 8LL * jj - (((_BYTE)v59 + 15) & 7) + v59 + 15);
              v9 = *v62;
              if ( v9 )
              {
                for ( kk = (__int64 **)*v9; kk != (__int64 **)v9; kk = (__int64 **)*kk )
                {
                  v57 = (__int64)(kk - 44);
                  if ( kk[4] == (__int64 *)a2 )
                  {
                    goto LABEL_96;
                  }
                }
              }
            }
          }
        }
        goto LABEL_8;
      }
      TargetResource = CWeakReference<CVisual>::GetTargetResource(*v54);
    }
    else
    {
      TargetResource = v53();
    }
    v56 = TargetResource;
    goto LABEL_93;
  }
LABEL_32:
  v20 = this[199].m128_i32[2];
  if ( v20 )
  {
    this[199].m128_i32[2] = v20 - 1;
  }
  return v3;
}
