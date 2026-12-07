/*
 * XREFs of ?GetTargetPropertyValue@CBaseExpression@@IEBAJPEAVCExpressionValue@@@Z
 * Callers:
 *     ?SampleInitialValueAndFinalValueIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 * Callees:
 *     ?GetPropertyValueHelper@CBaseExpression@@IEBAJPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@_NPEAVCExpressionValue@@@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBaseExpression::GetTargetPropertyValue(CBaseExpression *this, struct CExpressionValue *a2)
{
  struct CResource *v4; // rax
  int PropertyValueHelper; // eax
  unsigned int v6; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = CBaseExpression::ResolveTargetNoRef(this);
  if ( !v4 )
  {
    v8 = -2147024782;
    v9 = 328LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\BaseExpression.h",
      (const char *)v8);
    return v8;
  }
  PropertyValueHelper = CBaseExpression::GetPropertyValueHelper(
                          (__int64)this,
                          (__int64)v4,
                          *((_DWORD *)this + 45),
                          1,
                          a2);
  v6 = PropertyValueHelper;
  if ( PropertyValueHelper >= 0 )
  {
    if ( *((_DWORD *)a2 + 16) == *((_DWORD *)this + 38) )
    {
      return 0LL;
    }
    v8 = -2147024809;
    v9 = 330LL;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    329LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\BaseExpression.h",
    (const char *)(unsigned int)PropertyValueHelper);
  return v6;
}
