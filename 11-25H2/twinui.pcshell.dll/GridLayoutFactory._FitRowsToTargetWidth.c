/*
 * XREFs of ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 * Callees:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z
 */

__int64 __fastcall GridLayoutFactory::_FitRowsToTargetWidth(GridLayoutFactory *this, __int64 *a2)
{
  _QWORD *v2; // r13
  int v3; // r8d
  int TotalWidthForHeight; // esi
  int v5; // r9d
  __int64 *v6; // r12
  int v8; // ebp
  signed int v9; // edi
  GridLayoutFactory::LayoutRow *v10; // rbx
  __int64 v11; // rsi
  signed int NextMaxHeight; // eax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r12
  GridLayoutFactory::LayoutItem *v17; // rbp
  __int64 v18; // r14
  const struct GridLayoutFactory::LayoutRow *v19; // rbx
  __int64 v20; // rdi

  v2 = a2 + 1;
  v3 = *((_DWORD *)this + 132);
  TotalWidthForHeight = 0;
  v5 = *((_DWORD *)this + 130);
  v6 = a2;
  v8 = *(_DWORD *)(*a2 + 32);
  v9 = v8;
  if ( v3 - v5 > 0 )
  {
    do
    {
      v9 = 0;
      v10 = (GridLayoutFactory::LayoutRow *)*v6;
      v11 = *v6 + 48LL * *v2;
      while ( v10 != (GridLayoutFactory::LayoutRow *)v11 )
      {
        if ( *((_DWORD *)v10 + 8) < (int)GridLayoutFactory::LayoutRow::GetMaxHeight(v10) )
        {
          NextMaxHeight = GridLayoutFactory::LayoutRow::GetNextMaxHeight(v10);
          if ( !v9 || NextMaxHeight < v9 )
          {
            v9 = NextMaxHeight;
          }
        }
        v10 = (GridLayoutFactory::LayoutRow *)((char *)v10 + 48);
      }
      TotalWidthForHeight = 0;
      v13 = *v6;
      v14 = *v6 + 48LL * *v2;
      while ( v13 != v14 )
      {
        if ( TotalWidthForHeight <= (int)GridLayoutFactory::s_GetTotalWidthForHeight(v13, *(_DWORD *)(v13 + 40), v9, 0) )
        {
          TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(v13, *(_DWORD *)(v13 + 40), v9, 0);
        }
        v13 += 48LL;
      }
      v5 = *((_DWORD *)this + 130);
      if ( TotalWidthForHeight <= *((_DWORD *)this + 132) - v5 )
      {
        v15 = *v6;
        v16 = *v6 + 48LL * *v2;
        if ( v15 != v16 )
        {
          do
          {
            v17 = *(GridLayoutFactory::LayoutItem **)v15;
            v18 = *(_QWORD *)v15 + 16LL * *(_QWORD *)(v15 + 8);
            while ( v17 != (GridLayoutFactory::LayoutItem *)v18 )
            {
              GridLayoutFactory::LayoutItem::SetHeight(v17, v9);
              v17 = (GridLayoutFactory::LayoutItem *)((char *)v17 + 16);
            }
            *(_DWORD *)(v15 + 32) = v9;
            v15 += 48LL;
          }
          while ( v15 != v16 );
          v5 = *((_DWORD *)this + 130);
        }
        v6 = a2;
        v8 = v9;
      }
      v3 = *((_DWORD *)this + 132);
    }
    while ( TotalWidthForHeight < v3 - v5 );
  }
  if ( TotalWidthForHeight > v3 - v5 )
  {
    v8 = v9;
    v19 = (const struct GridLayoutFactory::LayoutRow *)*v6;
    v20 = *v6 + 48LL * *v2;
    while ( v19 != (const struct GridLayoutFactory::LayoutRow *)v20 )
    {
      if ( v8 >= (int)GridLayoutFactory::_FitRowToTargetWidth(this, v19) )
      {
        v8 = GridLayoutFactory::_FitRowToTargetWidth(this, v19);
      }
      v19 = (const struct GridLayoutFactory::LayoutRow *)((char *)v19 + 48);
    }
  }
  return (unsigned int)v8;
}
