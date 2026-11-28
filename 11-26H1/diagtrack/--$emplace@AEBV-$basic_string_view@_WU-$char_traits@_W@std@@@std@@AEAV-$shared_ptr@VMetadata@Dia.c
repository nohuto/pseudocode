/*
 * XREFs of ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269D70
 * Callers:
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1___ @ 0x180269554 (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--InitializeStaticMetadata_--_6_.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18026A1AC (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18026A27C (_Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--oper.c)
 * Callees:
 *     ??$_Emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269620 (--$_Emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Di.c)
 *     ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@1@@Z @ 0x180269E30 (--0-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_tra.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  char v10; // [rsp+48h] [rbp+10h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
    a1,
    (__int64)&v8,
    a3,
    a4);
  v6 = *(_QWORD *)std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>(
                    &v10,
                    v8,
                    a1);
  *(_BYTE *)(a2 + 8) = v9;
  result = a2;
  *(_QWORD *)a2 = v6;
  return result;
}
