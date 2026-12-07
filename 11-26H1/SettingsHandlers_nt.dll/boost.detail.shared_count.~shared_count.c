/*
 * XREFs of ??1shared_count@detail@boost@@QEAA@XZ
 * Callers:
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
 *     ??4?$shared_ptr@$$BY0A@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

void __fastcall boost::detail::shared_count::~shared_count(boost::detail::sp_counted_base **this)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    boost::detail::sp_counted_base::release(v1);
  }
}
