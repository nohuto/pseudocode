/*
 * XREFs of ?InvalidateWorldTransform@CTreeData@@IEAAXXZ
 * Callers:
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?OnTransformChanged@CVisual@@AEAAXXZ
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 *     ?ProcessSetOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOPTIONS@@@Z
 *     ?UpdateLayoutSize@CVisual@@IEAAXXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsCurrentThreadWriter@CReadWriteLock@@QEBA_NXZ
 */

void __fastcall CTreeData::InvalidateWorldTransform(CTreeData *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CReadWriteLock::IsCurrentThreadWriter((struct CComposition *)((char *)g_pComposition + 5744)) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      233LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedata.cpp",
      v2);
  }
  *((_QWORD *)this + 28) = 0LL;
}
