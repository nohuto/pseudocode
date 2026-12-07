/*
 * XREFs of ?AddRectToDirtyRegion@SubTreeContext@CPreComputeContext@@QEAAJAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCVisual@@@Z
 * Callers:
 *     ?AddBoundsToDirtyRegion@CCursorVisual@@UEAAJAEAVSubTreeContext@CPreComputeContext@@@Z
 *     ?AddLocalBoundsToSubTreesDirtyRegion@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPreComputeContext::SubTreeContext::AddRectToDirtyRegion(__int64 a1, float *a2, __int64 a3)
{
  int v3; // eax
  void *v6; // rcx
  float right; // xmm4_4
  float left; // xmm3_4
  float bottom; // xmm2_4
  float top; // xmm1_4
  int v11; // ecx
  float v12; // xmm0_4
  int v13; // eax
  float v14; // xmm6_4
  FLOAT v15; // xmm5_4
  FLOAT v16; // xmm0_4
  FLOAT v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm1_4
  float v20; // xmm3_4
  FLOAT v21; // xmm4_4
  int v22; // eax
  int v23; // ebx
  CTreeDirty *v25; // r10
  struct D2D_RECT_F v26; // [rsp+20h] [rbp-29h] BYREF
  __int64 v27; // [rsp+30h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = *(_DWORD *)(a1 + 280);
  v27 = 0LL;
  v26 = 0LL;
  if ( v3 )
  {
    v6 = (void *)(*(_QWORD *)(a1 + 272) + 68LL * (unsigned int)(v3 - 1));
  }
  else
  {
    v6 = &CMILMatrix::Identity;
  }
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v6, a2, &v26.left);
  right = v26.right;
  left = v26.left;
  bottom = v26.bottom;
  top = v26.top;
  if ( v26.right > v26.left && v26.bottom > v26.top )
  {
    v11 = *(_DWORD *)(a3 + 96);
    if ( *(_DWORD *)(a1 + 336) || (v11 & 0x200) != 0 )
    {
      v12 = FLOAT_4_0;
    }
    else if ( (v11 & 0x800) != 0 )
    {
      v12 = FLOAT_0_5;
    }
    else
    {
      v12 = 0.0;
    }
    if ( (v11 & 0x1000) != 0 )
    {
      v12 = v12 + 0.5;
    }
    if ( v12 != 0.0 )
    {
      left = v26.left - v12;
      top = v26.top - v12;
      right = v26.right + v12;
      bottom = v26.bottom + v12;
    }
  }
  v13 = *(_DWORD *)(a1 + 304);
  if ( v13 )
  {
    v26 = *(struct D2D_RECT_F *)(*(_QWORD *)(a1 + 296) + 16LL * (unsigned int)(v13 - 1));
    v14 = v26.left;
    if ( left > v26.left )
    {
      v14 = left;
    }
    v15 = v26.top;
    v16 = v26.top;
    if ( top > v26.top )
    {
      v15 = top;
      v16 = top;
    }
    v17 = v26.right;
    v18 = v16;
    v19 = v26.right;
    if ( v26.right > right )
    {
      v17 = right;
      v19 = right;
    }
    v20 = v26.bottom;
    v21 = v26.bottom;
    if ( v26.bottom > bottom )
    {
      v20 = bottom;
      v18 = v16;
      v21 = bottom;
    }
    bottom = v21;
    if ( v19 <= v14 || v20 <= v18 )
    {
      v17 = 0.0;
      v15 = 0.0;
      v14 = 0.0;
      bottom = 0.0;
    }
    left = v14;
    right = v17;
    v26.left = v14;
    top = v15;
    v26.right = v17;
    v26.top = v15;
  }
  else
  {
    v26.left = left;
    v26.top = top;
    v26.right = right;
  }
  v26.bottom = bottom;
  if ( right <= left || bottom <= top )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 320) + 2324LL) )
  {
    goto LABEL_33;
  }
  if ( right <= left || bottom <= top )
  {
    if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered(&v26.left) )
    {
      goto LABEL_33;
    }
    CTreeDirty::SetFullDirty(v25);
    v23 = -2003304438;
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
      CTreeDirty::SetFullDirty(*(CTreeDirty **)(a1 + 320));
      goto LABEL_33;
    }
    v22 = CTreeDirty::_Add(*(_QWORD *)(a1 + 320), a3, 1u, &v26);
    v23 = v22;
    if ( v22 >= 0 )
    {
LABEL_33:
      v23 = 0;
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      246LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
      (const char *)(unsigned int)v22);
  }
LABEL_34:
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1604LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)(unsigned int)v23);
    return (unsigned int)v23;
  }
  return 0LL;
}
