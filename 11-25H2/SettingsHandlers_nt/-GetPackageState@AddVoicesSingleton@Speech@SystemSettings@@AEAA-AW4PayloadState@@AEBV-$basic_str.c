/*
 * XREFs of ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013B920
 * Callers:
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x18013BD60 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BD80 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180074CA0 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18013B5CC (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::GetPackageState(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rbx
  void *v6; // rdi
  int v7; // ecx
  unsigned int v9; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+34h] [rbp-44h]
  void *v14[5]; // [rsp+38h] [rbp-40h] BYREF
  int v15; // [rsp+60h] [rbp-18h]

  v3 = 6;
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
    (_QWORD *)(a1 + 376),
    &v11,
    a2);
  if ( v11 != *(_QWORD *)(a1 + 384) )
  {
    v5 = v11 + 48;
    try
    {
      LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadStatus(
        v4,
        (int *)&v11,
        v11 + 48);
      v6 = *(void **)(v5 + 88);
      v7 = *(_DWORD *)(v5 + 184);
      v12 = v11;
      v13 = v7;
      std::wstring::wstring((__int64)v14, v5 + 152);
      v14[4] = v6;
      v15 = HIDWORD(v11);
      v3 = v12;
      v9 = v12;
      std::wstring::_Tidy_deallocate(v14);
    }
    catch ( std::exception )
    {
      return v9;
    }
  }
  return v3;
}
