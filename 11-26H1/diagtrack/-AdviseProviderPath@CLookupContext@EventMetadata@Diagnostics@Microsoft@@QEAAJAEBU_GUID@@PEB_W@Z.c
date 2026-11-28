/*
 * XREFs of ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x18010EC7C
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18010E868 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18008891C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$c.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x1800889A4 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostic.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18010D258 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18010F250 (--$_Find@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x18010F82C (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProviderInfo@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        PSRWLOCK SRWLock,
        const struct _GUID *a2,
        wchar_t *a3)
{
  PVOID v6; // rsi
  __int64 v7; // rcx
  bool v8; // al
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+78h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
    (__int64)&SRWLock[3],
    v12,
    a2);
  v6 = v13;
  v8 = std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Lower_bound_duplicate<_GUID>(
         v7,
         (__int64)v13,
         a2);
  try
  {
    if ( !v8 || v6 == SRWLock[3].Ptr )
    {
      v9 = (_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Find<_GUID>(
                       &SRWLock[1],
                       a2);
      if ( v9 == SRWLock[1].Ptr )
      {
LABEL_5:
        v10 = std::map<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::_Try_emplace<_GUID const &,>(
                (__int64 *)&SRWLock[3],
                (__int64)v12,
                a2);
        std::wstring::assign((char *)(*(_QWORD *)v10 + 48LL), a3);
        ReleaseSRWLockExclusive(SRWLock);
        return 0LL;
      }
      if ( !v9[6] )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>>>,0>(
          &SRWLock[1],
          &v14,
          v9);
        goto LABEL_5;
      }
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 1LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
