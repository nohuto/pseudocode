/*
 * XREFs of ??$MetadataInit@C@reflection@bond@@YA?AUMetadata@1@AEBCPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180269F08
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata__ @ 0x18000BCF0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--s_hour_metada.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata__ @ 0x18000BE50 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--s_minute_meta.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1802555AC (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<signed char>(
        bond::Metadata *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  bond::reflection::MetadataInit(a1, a3, (__int64)a3, a5);
  *((_QWORD *)a1 + 12) = *a2;
  return a1;
}
