/*
 * XREFs of ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z @ 0x18015E810
 * Callers:
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x18015E720 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024D7C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x180495D5C (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc((void *)v6, (v6 * (unsigned __int128)8u) >> 64, 0LL, 8 * v6, (void **)(a1 + 16));
      if ( v3 >= 0 )
      {
        CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
          a1,
          a2,
          0LL,
          *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
