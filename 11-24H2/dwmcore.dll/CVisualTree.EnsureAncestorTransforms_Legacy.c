/*
 * XREFs of ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 * Callers:
 *     ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 * Callees:
 *     ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisualTree::EnsureAncestorTransforms_Legacy(CVisual **this, const struct CVisual *a2)
{
  struct CComposition *CurrentFrameId; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool *v7; // r8
  unsigned int v8; // edi
  CVisual *TransformParent; // rax
  _BYTE *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  CVisual *v14; // rbx
  __int64 **TreeData; // rax
  const struct CVisual *v16; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v17; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v18; // [rsp+30h] [rbp-D0h]
  __int64 *v19; // [rsp+38h] [rbp-C8h]
  _BYTE v20[512]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v17 = v20;
  v18 = v20;
  v19 = &v21;
  CurrentFrameId = GetCurrentFrameId();
  v8 = 0;
  if ( CVisualTree::_IsInTree(v6, v5, 0) )
  {
    while ( a2 != this[9] )
    {
      TransformParent = CVisual::GetTransformParent(a2, this, v7);
      v16 = TransformParent;
      if ( !TransformParent )
      {
        TransformParent = (CVisual *)*((_QWORD *)a2 + 11);
        v16 = TransformParent;
      }
      if ( CVisual::EnsureTreeData(TransformParent, (const struct CVisualTree *)this)[28] >= (__int64 *)CurrentFrameId )
      {
        break;
      }
      detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
        (detail::liberal_expansion_policy *)&v17,
        (__int64 *)&v16);
      a2 = v16;
    }
    v11 = v17;
    v12 = (v18 - v17) >> 3;
    v13 = (int)v12;
    if ( (int)v12 > 0 )
    {
      while ( 1 )
      {
        v14 = *(CVisual **)&v11[8 * v13 - 8];
        TreeData = CVisual::FindTreeData(v14, (const struct CVisualTree *)this);
        CVisual::CalcWorldTransformFromResolvedParent(v14, (const struct CVisualTree *)this, (RTL_SRWLOCK *)TreeData);
        if ( --v13 <= 0 )
        {
          break;
        }
        v11 = v17;
      }
    }
  }
  else
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
      (const char *)0x80070057LL);
  }
  detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::~vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>((__int64)&v17);
  return v8;
}
