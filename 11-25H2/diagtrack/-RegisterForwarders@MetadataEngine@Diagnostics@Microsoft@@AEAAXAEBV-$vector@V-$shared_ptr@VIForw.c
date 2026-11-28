/*
 * XREFs of ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180220574
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18021FD30 (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180185834 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18021F7B0 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$shared_ptr@VIForwarder@Diag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(__int64 a1, __int64 **a2)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // r14
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2[1];
  v3 = *a2;
  if ( *a2 != v2 )
  {
    v4 = (__int64 *)(a1 + 104);
    do
    {
      v5 = *v3;
      std::wstring::operator std::wstring_view(*v3 + 16);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
        (__int64)v4,
        &v10,
        &v7);
      if ( v10 == *v4 )
      {
        std::wstring::operator std::wstring_view(v5 + 16);
        result = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
                   v4,
                   (__int64)v9,
                   (__int64)v8,
                   (__int64)v3);
      }
      else
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v10 + 64) + 16LL))(
                   *(_QWORD *)(v10 + 64),
                   v5);
      }
      v3 += 2;
    }
    while ( v3 != v2 );
  }
  return result;
}
