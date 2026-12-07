/*
 * XREFs of ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 * Callers:
 *     ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 * Callees:
 *     ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisualTree::CalcAncestorTransforms(CVisual **this, const struct CVisual *a2)
{
  struct CComposition *CurrentFrameId; // rdi
  bool *v5; // r8
  CVisual *TransformParent; // rax
  _BYTE *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  CVisual *v10; // rbx
  __int64 **TreeData; // rax
  const struct CVisual *v13; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v14; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-D0h]
  __int64 *v16; // [rsp+38h] [rbp-C8h]
  _BYTE v17[512]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+240h] [rbp+140h] BYREF

  v14 = v17;
  v15 = v17;
  v16 = &v18;
  CurrentFrameId = GetCurrentFrameId();
  while ( a2 != this[9] )
  {
    TransformParent = CVisual::GetTransformParent(a2, this, v5);
    v13 = TransformParent;
    if ( !TransformParent )
    {
      TransformParent = (CVisual *)*((_QWORD *)a2 + 11);
      v13 = TransformParent;
    }
    if ( CVisual::EnsureTreeData(TransformParent, (const struct CVisualTree *)this)[28] >= (__int64 *)CurrentFrameId )
    {
      break;
    }
    detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
      (detail::liberal_expansion_policy *)&v14,
      (__int64 *)&v13);
    a2 = v13;
  }
  v7 = v14;
  v8 = (v15 - v14) >> 3;
  v9 = (int)v8;
  if ( (int)v8 > 0 )
  {
    while ( 1 )
    {
      v10 = *(CVisual **)&v7[8 * v9 - 8];
      TreeData = CVisual::FindTreeData(v10, (const struct CVisualTree *)this);
      CVisual::CalcWorldTransformFromResolvedParent(v10, (const struct CVisualTree *)this, (RTL_SRWLOCK *)TreeData);
      if ( --v9 <= 0 )
      {
        break;
      }
      v7 = v14;
    }
  }
  detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::~vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>((__int64)&v14);
  return 0LL;
}
