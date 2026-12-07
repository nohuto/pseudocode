/*
 * XREFs of ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$_Tidy_guard@V?$vector@PEAVCCompositionLight@@V?$allocator@PEAVCCompositionLight@@@std@@@std@@@std@@QEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 *     ??1CContainerVectorShape@@MEAA@XZ
 *     ??1CEffectCompilationService@@EEAA@XZ
 *     ??1CSpectreCallbackRenderer@@UEAA@XZ
 *     ??1DataProviderManager@@EEAA@XZ
 *     ??1DataProviderProxy@@UEAA@XZ
 *     ??_ECResourceWeakRef@@UEAAPEAXI@Z
 *     ?RemoveSourceEntry@DataProviderProxy@@QEAAJPEAVBamoDataSourceProxy@@@Z
 *     ?shrink_to_fit@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@QEAAXXZ
 *     _dynamic_atexit_destructor_for__CFlipAwayFence::s_fenceIdsToDestroy__
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<CDataSourceReader *>::_Tidy(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
