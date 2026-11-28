/*
 * XREFs of ??$_Uninitialized_copy@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802ACCFC
 * Callers:
 *     ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802AC67C (--$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@U.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBBC8 (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1802AC010 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        _BYTE *a1,
        _BYTE *a2,
        __int64 a3)
{
  _BYTE *v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 32;
    do
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        (_QWORD *)a3,
        (_QWORD *)v5 - 4);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>(
        (__int64 *)(a3 + 16),
        (_QWORD *)v5 - 2);
      *(_BYTE *)(a3 + 32) = *v5;
      *(_BYTE *)(a3 + 33) = v5[1];
      *(_BYTE *)(a3 + 34) = v5[2];
      *(_BYTE *)(a3 + 35) = v5[3];
      a3 += 40LL;
      v5 += 40;
    }
    while ( v5 - 32 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
    (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)a3,
    (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)a3);
  return a3;
}
