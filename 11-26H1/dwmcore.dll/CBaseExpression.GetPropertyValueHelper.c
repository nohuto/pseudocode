/*
 * XREFs of ?GetPropertyValueHelper@CBaseExpression@@IEBAJPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@_NPEAVCExpressionValue@@@Z
 * Callers:
 *     ?GetTargetPropertyValue@CBaseExpression@@IEBAJPEAVCExpressionValue@@@Z
 * Callees:
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::GetPropertyValueHelper(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        CExpressionValue *a5)
{
  __int64 v6; // rdx
  int v10; // eax
  unsigned int v11; // esi
  __int64 v13; // rdx
  float v14; // xmm6_4
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (unsigned int)a3;
  LODWORD(v6) = a3 & 0x7FFFFFFF;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, CExpressionValue *))(*(_QWORD *)a2 + 136LL))(a2, v6, a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      696LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
      (const char *)(unsigned int)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1959LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\baseexpression.cpp",
      (const char *)v11);
    return v11;
  }
  else
  {
    if ( a3 < 0 && *((_DWORD *)a5 + 16) == 18 )
    {
      v14 = *(float *)a5;
      CExpressionValue::DestroyCurrent(a5);
      *((_DWORD *)a5 + 16) = 18;
      *(float *)a5 = v14 * 57.295776;
    }
    if ( a4 )
    {
      v13 = *(_QWORD *)(a1 + 192);
      if ( v13 )
      {
        if ( *(_BYTE *)(v13 + 4) )
        {
          CExpressionValue::ApplyMaskToValue(a5, (const struct SubchannelMaskInfo *)v13);
        }
      }
    }
    return 0LL;
  }
}
