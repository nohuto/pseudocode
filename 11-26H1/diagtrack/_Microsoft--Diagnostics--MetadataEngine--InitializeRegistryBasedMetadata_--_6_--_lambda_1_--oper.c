/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18026A27C
 * Callers:
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1___ @ 0x180269534 (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180262698 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x18026807C (-_Incref@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ.c)
 *     ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269718 (--$_Emplace@PEAXAEAV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-.c)
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269D70 (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A7FD4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator()(
        unsigned __int128 **a1)
{
  unsigned __int128 *v2; // rcx
  __int64 *v3; // rcx
  unsigned __int64 v4; // rbx
  std::_Ref_count_base *v5; // rsi
  unsigned __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-28h]
  unsigned __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  char v9[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+10h] BYREF

  v8 = **a1;
  Microsoft::Diagnostics::Metadata::Create(&v6, &v8);
  if ( v6 )
  {
    v2 = a1[1];
    if ( *(_BYTE *)(v6 + 12) )
      v3 = (__int64 *)(v2 + 3);
    else
      v3 = (__int64 *)(v2 + 2);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)&v8,
      *a1,
      (__int64)&v6);
    v4 = v6;
    std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Incref((__int64)&v6);
    v8 = __PAIR128__((unsigned __int64)v7, v4);
    v5 = v7;
    v10 = *(_QWORD *)(v4 + 16);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Emplace<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata> &>(
      (__int64 *)a1[1] + 11,
      (__int64)v9,
      &v10,
      &v8);
    *(_BYTE *)a1[2] = 1;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)&v6);
}
