/*
 * XREFs of ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z @ 0x180058884
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005789C (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180057AE8 (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x180058078 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0InputBuffer@bond@@QEAA@AEBVblob@1@@Z @ 0x180059374 (--0InputBuffer@bond@@QEAA@AEBVblob@1@@Z.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800E9D70 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801E0E20 (--$unmarshal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud.c)
 *     ??$unmarshal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801E105C (--$unmarshal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_sto.c)
 *     ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801EAE00 (--$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$clou.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18020EA44 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18020EC80 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = *a2;
  v2 = a2[1];
  a1[1] = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  return a1;
}
