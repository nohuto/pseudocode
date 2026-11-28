/*
 * XREFs of ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x180059FB0
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180075B44 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180077950 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ @ 0x180161F8C (--1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation_::_1_::dtor$0 @ 0x1802CA8FF (_SystemSettings--Personalization--ThemeHelper--LoadCollectionsForReloadCollectionHangMitigation_.c)
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$3 @ 0x1802D0965 (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_1802D0965.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______enum_PayloadType_const____::_1_::dtor$3 @ 0x1802D72AE (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_std--_Vector_const_iterator_std--_Vector_v.c)
 *     _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x1802D7366 (_BaseLanguageFeaturesRegistrar_CbsLanguageFeature_--VectorFromRange_enum_PayloadType_const____--.c)
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$3 @ 0x1802D8F43 (_SystemSettings--Personalization--ThemeHelper--LoadMissingCollectionsForReloadColle_ea_1802D8F43.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned long>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
