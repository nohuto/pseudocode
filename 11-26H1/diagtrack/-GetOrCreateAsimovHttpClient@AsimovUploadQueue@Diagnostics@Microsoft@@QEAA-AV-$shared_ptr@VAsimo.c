/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18005020C
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18004F2F0 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801EEA90 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032DF00 (-UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploa.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180050840 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012D5D8 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18012D5D8.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801DB930 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_1801DB930.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x180235324 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  std::_Ref_count_base **v5; // rsi
  std::_Ref_count_base *v6; // r8
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17[2]; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+30h] [rbp-40h]
  _QWORD *v19; // [rsp+38h] [rbp-38h]
  _BYTE v20[32]; // [rsp+40h] [rbp-30h] BYREF

  v19 = a2;
  v18 = 0;
  v5 = (std::_Ref_count_base **)(a1 + 472);
  std::_Tree<std::_Tmap_traits<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>,std::less<void>,std::allocator<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>>,0>>::find<std::wstring_view,std::less<void>,0>(
    a1 + 472,
    v17);
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = 1;
  v6 = v17[0];
  if ( v17[0] != *v5 )
  {
    *(_OWORD *)v17 = 0LL;
    v7 = (std::_Ref_count_base *)*((_QWORD *)v6 + 9);
    if ( v7 && std::_Ref_count_base::_Incref_nz(v7) )
    {
      v17[0] = *(std::_Ref_count_base **)(v8 + 64);
      v17[1] = *(std::_Ref_count_base **)(v8 + 72);
    }
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v17);
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
  }
  if ( !*a2 )
  {
    v10 = std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &>(v17, a3);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v10);
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
    v11 = std::wstring::wstring(v20, a3);
    v12 = *(_QWORD *)std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
                       v5,
                       v17,
                       v11);
    v13 = a2[1];
    v14 = 0LL;
    v15 = 0LL;
    if ( v13 )
    {
      v14 = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
      v15 = v13;
    }
    *(_QWORD *)(v12 + 64) = v14;
    v16 = *(std::_Ref_count_base **)(v12 + 72);
    *(_QWORD *)(v12 + 72) = v15;
    if ( v16 )
      std::_Ref_count_base::_Decwref(v16);
    std::wstring::_Tidy_deallocate(v20);
  }
  return a2;
}
