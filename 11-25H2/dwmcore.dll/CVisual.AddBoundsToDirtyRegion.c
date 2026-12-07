/*
 * XREFs of ?AddBoundsToDirtyRegion@CVisual@@UEAAJAEAVSubTreeContext@CPreComputeContext@@@Z
 * Callers:
 *     ?AddBoundsToDirtyRegion@CCursorVisual@@UEAAJAEAVSubTreeContext@CPreComputeContext@@@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::AddBoundsToDirtyRegion(CVisual *this, struct CPreComputeContext::SubTreeContext *a2)
{
  __int64 v3; // rcx
  float *v5; // rdx
  int v6; // eax
  void *v7; // rcx
  float right; // xmm4_4
  float left; // xmm3_4
  float bottom; // xmm2_4
  float top; // xmm1_4
  int v12; // ecx
  float v13; // xmm0_4
  int v14; // eax
  float v15; // xmm6_4
  FLOAT v16; // xmm5_4
  FLOAT v17; // xmm0_4
  FLOAT v18; // xmm7_4
  float v19; // xmm8_4
  float v20; // xmm1_4
  float v21; // xmm3_4
  FLOAT v22; // xmm4_4
  int v23; // eax
  unsigned int v24; // ebx
  CTreeDirty *v26; // r10
  struct D2D_RECT_F v27; // [rsp+20h] [rbp-19h] BYREF
  __int64 v28; // [rsp+30h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v3 = *((_QWORD *)a2 + 41);
  v28 = 0LL;
  v27 = 0LL;
  v5 = (float *)(v3 + 80);
  if ( this != *(CVisual **)(v3 + 72) )
  {
    v5 = (float *)((char *)this + 152);
  }
  v6 = *((_DWORD *)a2 + 70);
  if ( v6 )
  {
    v7 = (void *)(*((_QWORD *)a2 + 34) + 68LL * (unsigned int)(v6 - 1));
  }
  else
  {
    v7 = &CMILMatrix::Identity;
  }
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v7, v5, &v27.left);
  right = v27.right;
  left = v27.left;
  bottom = v27.bottom;
  top = v27.top;
  if ( v27.right > v27.left && v27.bottom > v27.top )
  {
    v12 = *((_DWORD *)this + 24);
    if ( *((_DWORD *)a2 + 84) || (v12 & 0x200) != 0 )
    {
      v13 = FLOAT_4_0;
    }
    else if ( (v12 & 0x800) != 0 )
    {
      v13 = FLOAT_0_5;
    }
    else
    {
      v13 = 0.0;
    }
    if ( (v12 & 0x1000) != 0 )
    {
      v13 = v13 + 0.5;
    }
    if ( v13 != 0.0 )
    {
      left = v27.left - v13;
      top = v27.top - v13;
      right = v27.right + v13;
      bottom = v27.bottom + v13;
    }
  }
  v14 = *((_DWORD *)a2 + 76);
  if ( v14 )
  {
    v27 = *(struct D2D_RECT_F *)(*((_QWORD *)a2 + 37) + 16LL * (unsigned int)(v14 - 1));
    v15 = v27.left;
    if ( left > v27.left )
    {
      v15 = left;
    }
    v16 = v27.top;
    v17 = v27.top;
    if ( top > v27.top )
    {
      v16 = top;
      v17 = top;
    }
    v18 = v27.right;
    v19 = v17;
    v20 = v27.right;
    if ( v27.right > right )
    {
      v18 = right;
      v20 = right;
    }
    v21 = v27.bottom;
    v22 = v27.bottom;
    if ( v27.bottom > bottom )
    {
      v21 = bottom;
      v19 = v17;
      v22 = bottom;
    }
    bottom = v22;
    if ( v20 <= v15 || v21 <= v19 )
    {
      v18 = 0.0;
      v16 = 0.0;
      v15 = 0.0;
      bottom = 0.0;
    }
    left = v15;
    right = v18;
    v27.left = v15;
    top = v16;
    v27.right = v18;
    v27.top = v16;
  }
  else
  {
    v27.left = left;
    v27.top = top;
    v27.right = right;
  }
  v27.bottom = bottom;
  if ( right <= left || bottom <= top )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(*((_QWORD *)a2 + 40) + 2324LL) )
  {
    goto LABEL_35;
  }
  if ( right <= left || bottom <= top )
  {
    if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered(&v27.left) )
    {
      goto LABEL_35;
    }
    CTreeDirty::SetFullDirty(v26);
    v24 = -2003304438;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
      (const char *)0x8898000ALL);
  }
  else
  {
    if ( left <= -3.4028235e38 && right >= 3.4028235e38 || top <= -3.4028235e38 && bottom >= 3.4028235e38 )
    {
      CTreeDirty::SetFullDirty(*((CTreeDirty **)a2 + 40));
      goto LABEL_35;
    }
    v23 = CTreeDirty::_Add(*((_QWORD *)a2 + 40), (__int64)this, 1u, &v27);
    v24 = v23;
    if ( v23 >= 0 )
    {
LABEL_35:
      v24 = 0;
      goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      246LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
      (const char *)(unsigned int)v23);
  }
LABEL_36:
  if ( (v24 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1604LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)v24);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\Visual.h",
      (const char *)v24);
    return v24;
  }
  return 0LL;
}
