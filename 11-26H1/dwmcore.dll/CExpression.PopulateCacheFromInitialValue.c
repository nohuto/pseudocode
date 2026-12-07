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
        int a2,
        const void *a3,
        unsigned int a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // r9
  unsigned int v10; // edx
  unsigned int ExpressionTypeByteSize; // eax
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  size_t v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 >= *((_DWORD *)this + 81) )
  {
    v6 = -2147024809;
    v7 = 1527LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)v6);
    return v6;
  }
  v8 = *((_QWORD *)this + 38);
  v9 = 28LL * a4;
  v10 = *(_DWORD *)(v9 + v8 + 4);
  if ( *(_DWORD *)(v9 + v8 + 12) == 1 )
  {
    v10 = CExpression::AdjustPropertyTypeWithMask((__int64)this, v10, (__int64)a3, v9);
  }
  ExpressionTypeByteSize = GetExpressionTypeByteSize(v10);
  v15 = ExpressionTypeByteSize;
  if ( ExpressionTypeByteSize != a2 )
  {
    v6 = -2147024809;
    v7 = 1534LL;
    goto LABEL_13;
  }
  v16 = *(_DWORD *)(v13 + 316);
  if ( (unsigned int)v15 > v16 || *(_DWORD *)(v12 + v14 + 20) > v16 - (unsigned int)v15 )
  {
    v6 = -2147483637;
    v7 = 1535LL;
    goto LABEL_13;
  }
  if ( !*(_BYTE *)(v12 + v14 + 24) )
  {
    v17 = *(unsigned int *)(v12 + v14 + 20);
    *(_BYTE *)(v12 + v14 + 24) = 1;
    memcpy_0((void *)(*(_QWORD *)(v13 + 288) + v17), a3, v15);
  }
  return 0LL;
}
