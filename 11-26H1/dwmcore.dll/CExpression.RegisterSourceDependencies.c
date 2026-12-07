/*
 * XREFs of ?RegisterSourceDependencies@CExpression@@AEAAJXZ
 * Callers:
 *     ?ProcessSetReferenceInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETREFERENCEINFO@@PEBXI@Z
 * Callees:
 *     ?AddAnimationConsumer@CResource@@QEAAXPEAVCBaseExpression@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpression::RegisterSourceDependencies(CExpression *this)
{
  unsigned int i; // ebx
  __int64 v3; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  __int64 v6; // rcx
  _QWORD *TargetResource; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 81) )
    {
      return 0LL;
    }
    v3 = *((_QWORD *)this + 38);
    v4 = 28LL * i;
    v5 = *(_DWORD *)(v4 + v3 + 16);
    if ( v5 >= *((_DWORD *)this + 80) )
    {
      break;
    }
    v6 = *(_QWORD *)(*((_QWORD *)this + 37) + 8LL * v5);
    if ( v6 )
    {
      TargetResource = (_QWORD *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v6);
      if ( TargetResource )
      {
        CResource::AddAnimationConsumer(TargetResource, (__int64)this, *(_DWORD *)(v4 + v3) & 0x7FFFFFFF);
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    322LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
    (const char *)0x8000000BLL);
  return 2147483659LL;
}
