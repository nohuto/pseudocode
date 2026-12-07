/*
 * XREFs of ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GridLayoutFactory::_FitRowToTargetWidth(
        GridLayoutFactory *this,
        const struct GridLayoutFactory::LayoutRow *a2)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdi
  double v6; // xmm6_8
  int v7; // ebx
  unsigned int v8; // ebx
  int TotalWidthForHeight; // eax
  int v10; // edx

  v3 = *(_QWORD **)a2;
  v5 = *(_QWORD *)a2 + 16LL * *((_QWORD *)a2 + 1);
  v6 = 0.0;
  while ( v3 != (_QWORD *)v5 )
  {
    if ( *((_DWORD *)v3 + 2) < (*(int (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 56LL))(*v3) )
    {
      v6 = v6 + (*(double (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 64LL))(*v3);
    }
    v3 += 2;
  }
  v7 = *((_DWORD *)this + 132) - *((_DWORD *)this + 130);
  v8 = *((_DWORD *)a2 + 8)
     + (int)((double)(int)(v7
                         - GridLayoutFactory::s_GetTotalWidthForHeight(
                             (__int64)a2,
                             *((_DWORD *)a2 + 10),
                             *((_DWORD *)a2 + 8),
                             0))
           / v6);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight((__int64)a2, *((_DWORD *)a2 + 10), v8, 0);
  v10 = *((_DWORD *)this + 130);
  if ( TotalWidthForHeight > *((_DWORD *)this + 132) - v10 )
  {
    return (unsigned int)(int)((double)(int)v8 - (double)(TotalWidthForHeight + v10 - *((_DWORD *)this + 132)) / v6);
  }
  return v8;
}
