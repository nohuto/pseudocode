/*
 * XREFs of ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@AEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z
 *     ??$_Emplace_reallocate@AEBW4ThemeCollectionType@Personalization@SystemSettings@@@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAPEAW4ThemeCollectionType@Personalization@SystemSettings@@QEAW4234@AEBW4234@@Z
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<int>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Deallocate<16>(*(void **)(a1 + 8), 4LL * *(_QWORD *)(a1 + 16));
  }
}
