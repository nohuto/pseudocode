/*
 * XREFs of ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AdjustContentWorldBounds@CVisual@@AEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetAdditionalDirtyRects@CVisual@@QEBAPEAVCMergedDirtyRect@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 *     ?Reset@CMergedDirtyRect@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::CollectAdditionalDirtyRects(CVisual *a1, __int64 a2, CTreeDirty *a3, __int64 a4, FLOAT *a5)
{
  DWORD v6; // ebx
  struct CMergedDirtyRect *AdditionalDirtyRects; // rsi
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  unsigned int i; // edi
  float v13; // xmm0_4
  FLOAT v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  FLOAT v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm7_4
  float v20; // xmm5_4
  float v21; // xmm3_4
  float v22; // xmm6_4
  bool v23; // cf
  int v24; // eax
  __int64 v25; // rax
  unsigned int *v26; // rsi
  __int64 v27; // r14
  unsigned int *v28; // rsi
  unsigned int j; // edi
  float v31; // xmm0_4
  FLOAT v32; // xmm1_4
  float v33; // xmm1_4
  float v34; // xmm2_4
  FLOAT v35; // xmm4_4
  float v36; // xmm2_4
  float v37; // xmm7_4
  float v38; // xmm5_4
  float v39; // xmm3_4
  float v40; // xmm6_4
  bool v41; // cf
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r9
  struct D2D_RECT_F v49; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int128 v50; // [rsp+58h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v6 = 0;
  AdditionalDirtyRects = CVisual::GetAdditionalDirtyRects(a1);
  if ( !AdditionalDirtyRects )
  {
    return v6;
  }
  v9 = 0LL;
  if ( g_pComposition )
  {
    v9 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *(_QWORD *)AdditionalDirtyRects != v9
    || !*((_DWORD *)AdditionalDirtyRects + 45) && !*((_DWORD *)AdditionalDirtyRects + 2) )
  {
    return v6;
  }
  v10 = 0LL;
  if ( g_pComposition )
  {
    v10 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *(_QWORD *)AdditionalDirtyRects != v10 )
  {
    CMergedDirtyRect::Reset(AdditionalDirtyRects);
  }
  if ( !*((_BYTE *)AdditionalDirtyRects + 176) )
  {
    CMergedRectBase<4>::Optimize((__int64)AdditionalDirtyRects + 8);
    v8 = a4;
  }
  v11 = *((_DWORD *)AdditionalDirtyRects + 2);
  if ( AdditionalDirtyRects == (struct CMergedDirtyRect *)-12LL && MEMORY[0xFFFFFFFFFFFFFFFC] )
  {
LABEL_73:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v11 )
    {
      v25 = 0LL;
      if ( g_pComposition )
      {
        v25 = *((_QWORD *)g_pComposition + 116);
      }
      if ( *(_QWORD *)AdditionalDirtyRects != v25 )
      {
        CMergedDirtyRect::Reset(AdditionalDirtyRects);
      }
      v26 = (unsigned int *)((char *)AdditionalDirtyRects + 180);
      if ( !*((_BYTE *)v26 + 168) )
      {
        CMergedRectBase<4>::Optimize((__int64)v26);
      }
      v27 = *v26;
      v28 = v26 + 1;
      if ( !v28 && v27 )
      {
        goto LABEL_73;
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= (unsigned int)v27 )
        {
          return v6;
        }
        v50 = 0LL;
        v49 = *(struct D2D_RECT_F *)&v28[4 * j];
        CMILMatrix::Transform2DBoundsHelper<1>(a4, &v49, (float *)&v50);
        if ( CVisual::AdjustContentWorldBounds(a1, (float *)&v50) )
        {
          v31 = *(float *)&v50;
          if ( a5 )
          {
            v32 = *a5;
            if ( *a5 > *(float *)&v50 )
            {
              *(FLOAT *)&v50 = *a5;
              v31 = v32;
            }
            v33 = *((float *)&v50 + 1);
            v34 = a5[1];
            v35 = *((float *)&v50 + 1);
            if ( v34 > *((float *)&v50 + 1) )
            {
              *((FLOAT *)&v50 + 1) = a5[1];
              v33 = v34;
              v35 = v34;
            }
            v36 = *((float *)&v50 + 2);
            v37 = v35;
            v38 = *((float *)&v50 + 2);
            if ( *((float *)&v50 + 2) > a5[2] )
            {
              *((FLOAT *)&v50 + 2) = a5[2];
              v36 = *((float *)&v50 + 2);
              v38 = *((float *)&v50 + 2);
            }
            v39 = *((float *)&v50 + 3);
            v40 = *((float *)&v50 + 3);
            if ( *((float *)&v50 + 3) > a5[3] )
            {
              v37 = v35;
              *((FLOAT *)&v50 + 3) = a5[3];
              v39 = *((float *)&v50 + 3);
              v40 = *((float *)&v50 + 3);
            }
            if ( v38 <= v31 || v40 <= v37 )
            {
              v39 = 0.0;
              v36 = 0.0;
              v33 = 0.0;
              v31 = 0.0;
              v50 = 0uLL;
            }
          }
          else
          {
            v39 = *((float *)&v50 + 3);
            v36 = *((float *)&v50 + 2);
            v33 = *((float *)&v50 + 1);
          }
          if ( v36 > v31 && v39 > v33 )
          {
            break;
          }
        }
LABEL_71:
        ;
      }
      if ( !*((_BYTE *)a3 + 2324) )
      {
        v41 = v36 < v31;
        if ( v36 > v31 )
        {
          if ( v39 > v33 )
          {
            if ( (v31 > -3.4028235e38 || v36 < 3.4028235e38) && (v33 > -3.4028235e38 || v39 < 3.4028235e38) )
            {
              v42 = CTreeDirty::_Add((__int64)a3, (__int64)a1, 1u, (const struct D2D_RECT_F *)&v50);
              v6 = v42;
              if ( v42 < 0 )
              {
                v46 = (unsigned int)v42;
                v45 = 246LL;
                goto LABEL_98;
              }
            }
            else
            {
              CTreeDirty::SetFullDirty(a3);
            }
            goto LABEL_70;
          }
          v41 = v36 < v31;
        }
        if ( v41 || v39 < v33 )
        {
          CTreeDirty::SetFullDirty(a3);
          v6 = -2003304438;
          v45 = 241LL;
          v46 = 2291662858LL;
LABEL_98:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v45,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
            (const char *)v46);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xE7Bu, 0LL);
          return v6;
        }
      }
LABEL_70:
      v6 = 0;
      goto LABEL_71;
    }
    v50 = 0LL;
    v49 = *(struct D2D_RECT_F *)((char *)AdditionalDirtyRects + 16 * i + 12);
    CMILMatrix::Transform2DBoundsHelper<1>(v8, &v49, (float *)&v50);
    if ( CVisual::AdjustContentWorldBounds(a1, (float *)&v50) )
    {
      v13 = *(float *)&v50;
      if ( a5 )
      {
        v14 = *a5;
        if ( *a5 > *(float *)&v50 )
        {
          *(FLOAT *)&v50 = *a5;
          v13 = v14;
        }
        v15 = *((float *)&v50 + 1);
        v16 = a5[1];
        v17 = *((float *)&v50 + 1);
        if ( v16 > *((float *)&v50 + 1) )
        {
          *((FLOAT *)&v50 + 1) = a5[1];
          v15 = v16;
          v17 = v16;
        }
        v18 = *((float *)&v50 + 2);
        v19 = v17;
        v20 = *((float *)&v50 + 2);
        if ( *((float *)&v50 + 2) > a5[2] )
        {
          *((FLOAT *)&v50 + 2) = a5[2];
          v18 = *((float *)&v50 + 2);
          v20 = *((float *)&v50 + 2);
        }
        v21 = *((float *)&v50 + 3);
        v22 = *((float *)&v50 + 3);
        if ( *((float *)&v50 + 3) > a5[3] )
        {
          v19 = v17;
          *((FLOAT *)&v50 + 3) = a5[3];
          v21 = *((float *)&v50 + 3);
          v22 = *((float *)&v50 + 3);
        }
        if ( v20 <= v13 || v22 <= v19 )
        {
          v21 = 0.0;
          v18 = 0.0;
          v15 = 0.0;
          v13 = 0.0;
          v50 = 0uLL;
        }
      }
      else
      {
        v21 = *((float *)&v50 + 3);
        v18 = *((float *)&v50 + 2);
        v15 = *((float *)&v50 + 1);
      }
      if ( v18 > v13 && v21 > v15 )
      {
        break;
      }
    }
LABEL_36:
    v8 = a4;
  }
  if ( *((_BYTE *)a3 + 2324) )
  {
    goto LABEL_35;
  }
  v23 = v18 < v13;
  if ( v18 <= v13 )
  {
LABEL_80:
    if ( v23 || v21 < v15 )
    {
      CTreeDirty::SetFullDirty(a3);
      v6 = -2003304438;
      v43 = 241LL;
      v44 = 2291662858LL;
      goto LABEL_97;
    }
    goto LABEL_35;
  }
  if ( v21 <= v15 )
  {
    v23 = v18 < v13;
    goto LABEL_80;
  }
  if ( v13 <= -3.4028235e38 && v18 >= 3.4028235e38 || v15 <= -3.4028235e38 && v21 >= 3.4028235e38 )
  {
    CTreeDirty::SetFullDirty(a3);
    goto LABEL_35;
  }
  v24 = CTreeDirty::_Add((__int64)a3, (__int64)a1, 0, (const struct D2D_RECT_F *)&v50);
  v6 = v24;
  if ( v24 >= 0 )
  {
LABEL_35:
    v6 = 0;
    goto LABEL_36;
  }
  v44 = (unsigned int)v24;
  v43 = 246LL;
LABEL_97:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v43,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
    (const char *)v44);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xE61u, 0LL);
  return v6;
}
