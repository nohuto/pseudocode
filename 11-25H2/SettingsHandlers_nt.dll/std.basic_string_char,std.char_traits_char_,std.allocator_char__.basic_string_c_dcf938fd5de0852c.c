/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 * Callers:
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$get_type_name_wide_string@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??$load_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 *     ??$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 *     ??$save_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 *     ?message@_Future_error_category2@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, _BYTE *a2)
{
  void *v2; // r14
  size_t v5; // rbx
  __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax

  v2 = 0LL;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a2[v5] );
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"string too long");
  }
  a1[3] = 15LL;
  if ( v5 <= 0xF )
  {
    a1[2] = v5;
    memcpy_0(a1, a2, v5);
    *((_BYTE *)a1 + v5) = 0;
    return a1;
  }
  if ( (v5 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v7 = 0x8000000000000000uLL;
LABEL_17:
    v8 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v7);
    goto LABEL_11;
  }
  v6 = v5 | 0xF;
  if ( (v5 | 0xF) < 0x16 )
  {
    v6 = 22LL;
  }
  v7 = v6 + 1;
  if ( (unsigned __int64)(v6 + 1) >= 0x1000 )
  {
    goto LABEL_17;
  }
  if ( v6 != -1 )
  {
    v8 = (unsigned __int64)operator new(v7);
LABEL_11:
    v2 = (void *)v8;
  }
  *a1 = v2;
  a1[2] = v5;
  a1[3] = v6;
  memcpy_0(v2, a2, v5);
  *((_BYTE *)v2 + v5) = 0;
  return a1;
}
