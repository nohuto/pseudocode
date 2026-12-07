/*
 * XREFs of ?PopulateCacheFromInitialValue@CExpression@@AEAAJIPEBXI@Z
 * Callers:
 *     ?ProcessSetPersistentCache@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETPERSISTENTCACHE@@PEBXI@Z
 * Callees:
 *     ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CExpression::PopulateCacheFromInitialValue(
        CExpression *this,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned int ExpressionTypeByteSize; // eax
  __int64 v10; // r8
  __int64 v11; // r10
  size_t v12; // r9
  int v13; // r11d
  unsigned int v14; // eax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)a4 >= *((_DWORD *)this + 94) )
  {
    v5 = -2147024809;
    v6 = 1638LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)v5);
    return v5;
  }
  v7 = *((_QWORD *)this + 44) + 28LL * (unsigned int)a4;
  v8 = *(_DWORD *)(v7 + 4);
  if ( *(_DWORD *)(v7 + 12) == 1 )
  {
    v8 = CExpression::AdjustPropertyTypeWithMask((__int64)this, v8, v7, a4);
  }
  ExpressionTypeByteSize = GetExpressionTypeByteSize(v8);
  v12 = ExpressionTypeByteSize;
  if ( ExpressionTypeByteSize != v13 )
  {
    v5 = -2147024809;
    v6 = 1645LL;
    goto LABEL_13;
  }
  v14 = *(_DWORD *)(v11 + 364);
  if ( (unsigned int)v12 > v14 || (v15 = *(unsigned int *)(v10 + 20), (unsigned int)v15 > v14 - (unsigned int)v12) )
  {
    v5 = -2147483637;
    v6 = 1646LL;
    goto LABEL_13;
  }
  if ( !*(_BYTE *)(v10 + 24) )
  {
    *(_BYTE *)(v10 + 24) = 1;
    memcpy_0((void *)(*(_QWORD *)(v11 + 336) + v15), a3, v12);
  }
  return 0LL;
}
