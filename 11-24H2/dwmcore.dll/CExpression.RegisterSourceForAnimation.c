/*
 * XREFs of ?RegisterSourceForAnimation@CExpression@@AEAAJPEAVCBaseExpression@@PEBUExpressionReferenceInfo@@@Z
 * Callers:
 *     ?RegisterSourcesForOwner@CExpression@@UEAAJXZ
 * Callees:
 *     ?AddSourceAnimation@CResource@@QEAAJPEAVCBaseExpression@@I@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpression::RegisterSourceForAnimation(
        CExpression *this,
        struct CBaseExpression *a2,
        const struct ExpressionReferenceInfo *a3)
{
  unsigned int v3; // eax
  __int64 v7; // rcx
  CResource *TargetResource; // rax
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)a3 + 4);
  if ( v3 >= *((_DWORD *)this + 92) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      382LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 43) + 8LL * v3);
    if ( !v7 )
    {
      return 0LL;
    }
    TargetResource = (CResource *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v7);
    if ( !TargetResource )
    {
      return 0LL;
    }
    v9 = CResource::AddSourceAnimation(TargetResource, a2, *(_DWORD *)a3);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *((_BYTE *)this + 384) |= 1u;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      390LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
