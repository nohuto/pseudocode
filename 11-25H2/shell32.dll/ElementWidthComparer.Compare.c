/*
 * XREFs of ?Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z
 * Callers:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z
 *     ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ElementWidthComparer::Compare(
        ElementWidthComparer *this,
        struct DirectUI::Element *const *a2,
        struct DirectUI::Element *const *a3)
{
  _DWORD *DesiredSize; // rbx

  DesiredSize = (_DWORD *)DirectUI::Element::GetDesiredSize((__int64)*a2);
  return (unsigned int)(*DesiredSize - *(_DWORD *)DirectUI::Element::GetDesiredSize((__int64)*a3));
}
