/*
 * XREFs of ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 * Callees:
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     sqrt
 */

__int64 __fastcall GridLayoutFactory::_CalculateNumberOfRows(
        GridLayoutFactory *this,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  unsigned __int64 v9; // rax
  bool v10; // zf
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r14
  unsigned __int64 i; // rbx
  int v14; // ebp
  double v15; // xmm6_8
  int TotalWidthForHeight; // eax
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebp
  int v24; // edi
  __int64 v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v9 = GridLayoutFactory::_SkipRowCountByContentWidth(this, a2);
  v10 = *((_DWORD *)this + 14) == 1;
  v11 = v9;
  v12 = *(_QWORD *)(a2 + 8);
  i = v9;
  v14 = 0;
  LODWORD(v27) = 0;
  if ( v10 )
  {
    v15 = (double)(int)(*((_DWORD *)this + 29)
                      + *((_DWORD *)this + 38)
                      + *((_DWORD *)this + 39)
                      + *((_DWORD *)this + 42)
                      + *((_DWORD *)this + 43)
                      + ThumbnailHeight::GetForScreenHeight(
                          (GridLayoutFactory *)((char *)this + 72),
                          *((_DWORD *)this + 129)));
    TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(a2, *((_DWORD *)this + 12), (int)v15, 0);
    v17 = sqrt(
            (double)TotalWidthForHeight
          / v15
          / ((double)(*((_DWORD *)this + 132) - *((_DWORD *)this + 130))
           / (double)(*((_DWORD *)this + 133) - *((_DWORD *)this + 131))))
        + 0.5;
    v18 = 0LL;
    if ( v17 >= 9.223372036854776e18 )
    {
      v17 = v17 - 9.223372036854776e18;
      if ( v17 < 9.223372036854776e18 )
      {
        v18 = 0x8000000000000000uLL;
      }
    }
    v20 = v18 + (unsigned int)(int)v17;
    v19 = v20;
    if ( v20 <= v11 + 1 )
    {
      v20 = v11 + 1;
    }
    if ( v20 >= v12 )
    {
      v19 = v12;
    }
    else if ( v19 <= v11 + 1 )
    {
      v19 = v11 + 1;
    }
    for ( i = v19; i > v11; --i )
    {
      v21 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, i, a3, (int *)&v27);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          378LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v21);
        return v22;
      }
      v14 = v27;
      if ( (int)v27 <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
      {
        goto LABEL_28;
      }
    }
    if ( i == v11 )
    {
      if ( v19 < v12 )
      {
        i = v19;
        goto LABEL_25;
      }
      v24 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, v12, a3, (int *)&v27);
      if ( v24 < 0 )
      {
        v25 = 404LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v24);
        return (unsigned int)v24;
      }
LABEL_29:
      v14 = v27;
    }
  }
  else if ( !*((_DWORD *)this + 14) )
  {
LABEL_25:
    while ( 1 )
    {
      v24 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, ++i, a3, (int *)&v27);
      if ( v24 < 0 )
      {
        break;
      }
      if ( i >= v12 )
      {
        goto LABEL_29;
      }
      v14 = v27;
      if ( (int)v27 <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
      {
        goto LABEL_28;
      }
    }
    v25 = 418LL;
    goto LABEL_23;
  }
LABEL_28:
  *a5 = v14;
  *v28 = i;
  return 0LL;
}
