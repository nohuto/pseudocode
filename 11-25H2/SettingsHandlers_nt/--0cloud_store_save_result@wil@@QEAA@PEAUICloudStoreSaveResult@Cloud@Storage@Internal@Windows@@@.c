/*
 * XREFs of ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x180146B80
 * Callers:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180145A34 (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180237E98 (--$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud.c)
 *     ??$call_save@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18023811C (--$call_save@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 *     ??$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802428A8 (--$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180265214 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802654A0 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180149130 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ManifestBasedBackupRestore@@@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store_save_result::cloud_store_save_result(
        wil::cloud_store_save_result *this,
        struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *a2,
        __int64 a3)
{
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v3; // rbx
  int v5; // edi
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // ebx
  wil::cloud_store_save_result *result; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v14; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v3 = a2;
  v5 = 1;
  LOBYTE(a2) = 1;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    a2,
    a3);
  v6 = *(_QWORD *)v3;
  v14 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, wil::cloud_store_save_result *))(v6 + 48))(
         v3,
         this);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      550LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      v12);
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *, int *))(*(_QWORD *)v3 + 64LL))(
         v3,
         &v14);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      551LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      v12);
  v10 = v14;
  LOBYTE(v9) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ManifestBasedBackupRestore>::GetImpl'::`2'::impl,
    v9,
    0LL);
  if ( v10 )
  {
    if ( v10 != 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        532LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)0x8000FFFFLL,
        v12);
  }
  else
  {
    v5 = 0;
  }
  result = this;
  *((_DWORD *)this + 2) = v5;
  return result;
}
