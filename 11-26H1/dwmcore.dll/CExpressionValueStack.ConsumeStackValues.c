/*
 * XREFs of ?ConsumeStackValues@CExpressionValueStack@@AEAAJIPEAPEAVCExpressionValue@@@Z
 * Callers:
 *     ?Matrix3x2FromRotation@CExpressionValueStack@@QEAAJI@Z
 *     ?Matrix3x2FromSkew@CExpressionValueStack@@QEAAJI@Z
 *     ?Matrix4x4@CExpressionValueStack@@QEAAJXZ
 *     ?Matrix4x4FromRotationX@CExpressionValueStack@@QEAAJI@Z
 *     ?Matrix4x4FromRotationY@CExpressionValueStack@@QEAAJI@Z
 *     ?Matrix4x4FromRotationZ@CExpressionValueStack@@QEAAJI@Z
 *     ?Matrix4x4FromScale@CExpressionValueStack@@QEAAJI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpressionValueStack::ConsumeStackValues(
        CExpressionValueStack *this,
        unsigned int a2,
        struct CExpressionValue **a3)
{
  unsigned int v3; // eax
  __int64 result; // rax
  struct CExpressionValue *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 24);
  if ( a2 <= v3 && v3 )
  {
    if ( a2 > 1 )
    {
      v3 = v3 - a2 + 1;
      *((_DWORD *)this + 24) = v3;
    }
    v5 = (struct CExpressionValue *)(*(_QWORD *)this + 72LL * (v3 - 1));
    result = 0LL;
    *a3 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  return result;
}
