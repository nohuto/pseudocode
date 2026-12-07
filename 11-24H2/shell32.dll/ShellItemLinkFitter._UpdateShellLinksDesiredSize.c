/*
 * XREFs of ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callees:
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ShellItemLinkFitter::_UpdateShellLinksDesiredSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  unsigned int v6; // r15d
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[12]; // [rsp+34h] [rbp-54h] BYREF
  int v17; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+44h] [rbp-44h]

  *(_QWORD *)a2 = 0LL;
  v6 = *(_DWORD *)(a3 + 8);
  if ( v6 )
  {
    CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>(
      a3,
      (__int64)v15);
    v9 = 0;
    v10 = 0LL;
    do
    {
      v11 = 0LL;
      if ( a4 > 0 )
      {
        v11 = a4 / (v6 - v9);
      }
      v12 = *(_QWORD *)(v10 + *(_QWORD *)a3);
      if ( (int)v11 <= 0 )
      {
        DirectUI::Element::_UpdateDesiredSize(v12, (__int64)v16, 0LL, 0LL, a5);
      }
      else
      {
        DirectUI::Element::_UpdateDesiredSize(v12, (__int64)&v17, v11, 0x7FFFFFFFLL, a5);
        v13 = v17;
        *(_DWORD *)a2 += v17;
        a4 -= v13;
        if ( v18 > *(_DWORD *)(a2 + 4) )
        {
          *(_DWORD *)(a2 + 4) = v18;
        }
      }
      ++v9;
      v10 += 8LL;
    }
    while ( v9 < v6 );
  }
  return a2;
}
