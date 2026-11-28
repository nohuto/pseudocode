/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801307AC
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180130590 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801D5618 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180311BD0 (-UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploa.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800AC5DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE4C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801D4FBC (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1801D4FBC.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D5324 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_1801D5324.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1801D53B8 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rsi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // r8
  __int64 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16[2]; // [rsp+28h] [rbp-21h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-1h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp+7h]
  _BYTE v20[16]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v17[1] = a2;
  v5 = (_QWORD *)(a1 + 328);
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::wstring>,std::less<void>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::wstring>>>,0>>::find<std::wstring_view,std::less<void>,0>(
    a1 + 328,
    v17);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v17[0] == *v5 )
    goto LABEL_9;
  *(_OWORD *)v16 = 0LL;
  v6 = *(std::_Ref_count_base **)(v17[0] + 72LL);
  if ( v6 && std::_Ref_count_base::_Incref_nz(v6) )
  {
    v16[0] = *(std::_Ref_count_base **)(v7 + 64);
    v16[1] = *(std::_Ref_count_base **)(v7 + 72);
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a2,
    (__int64 *)v16);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  if ( !*a2 )
  {
LABEL_9:
    v9 = (__int64 *)std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &>(v18, a3);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v9);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    v10 = std::wstring::wstring((__int64)v21, a3);
    v11 = *(_QWORD *)std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
                       v5,
                       v20,
                       v10);
    v12 = a2[1];
    v13 = 0LL;
    v14 = 0LL;
    if ( v12 )
    {
      v13 = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
      v14 = v12;
    }
    *(_QWORD *)(v11 + 64) = v13;
    v15 = *(std::_Ref_count_base **)(v11 + 72);
    *(_QWORD *)(v11 + 72) = v14;
    if ( v15 )
      std::_Ref_count_base::_Decwref(v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  return a2;
}
