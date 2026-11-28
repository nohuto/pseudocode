/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180269F44
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata__ @ 0x18000BBD0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_automaticOnSche.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata__ @ 0x18000BC30 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_automaticOnSuns.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_darkMode_metadata__ @ 0x18000BC90 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_darkMode_metada.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_isSupported_metadata__ @ 0x18000BD50 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--s_.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__ @ 0x18000BEB0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--s_previewColorTem.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802555AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<bool>(
        bond::Metadata *a1,
        unsigned __int8 *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  bond::reflection::MetadataInit(a1, a3, (__int64)a3, a5);
  *((_QWORD *)a1 + 11) = *a2;
  return a1;
}
