/*
 * XREFs of ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z
 * Callees:
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     _o_ceil_0
 */

unsigned __int64 __fastcall GridLayoutFactory::_SkipRowCountByContentWidth(_DWORD *a1, __int64 a2)
{
  int v4; // eax
  int v5; // r9d
  __int64 v6; // r10
  double v7; // xmm0_8
  __int64 v8; // rdx
  __int64 v9; // rcx
  double v10; // xmm0_8
  unsigned __int64 v11; // rcx

  if ( !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v4 = ThumbnailHeight::GetForScreenHeight((ThumbnailHeight *)(a1 + 18), a1[129]);
  v7 = (double)(int)GridLayoutFactory::s_GetTotalWidthForHeight(
                      v6,
                      0,
                      a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + v4,
                      v5)
     / (double)(a1[132] - a1[130]);
  o_ceil_0(v9, v8);
  v10 = v7 - 1.0;
  v11 = 0LL;
  if ( v10 >= 9.223372036854776e18 )
  {
    v10 = v10 - 9.223372036854776e18;
    if ( v10 < 9.223372036854776e18 )
    {
      v11 = 0x8000000000000000uLL;
    }
  }
  return v11 + (unsigned int)(int)v10;
}
