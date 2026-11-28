/*
 * XREFs of ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18008E70C
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802D95D0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800ED06C (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$basic_string@_WU-$char_.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18015892C (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180185834 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetShellId(__int64 a1, __int64 a2, __int128 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  char v15; // [rsp+40h] [rbp-30h]
  __int128 v16; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]

  *(_QWORD *)&v13 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 72);
  v14 = a1 + 72;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 72));
  v15 = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
    a1 + 144,
    &v13,
    a3);
  if ( (_QWORD)v13 == *(_QWORD *)(a1 + 144) )
  {
    v13 = *a3;
    Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(v7, &v16, &v13);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Emplace<std::wstring_view &,std::wstring &>(
      a1 + 144,
      &v13,
      a3,
      &v16);
    *(_OWORD *)a2 = v16;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v16) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16) )
      std::wstring::_Deallocate_for_capacity(v8, v16, 7LL);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v16) = 0;
  }
  else
  {
    v9 = v13 + 64;
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
      v10 = (_QWORD *)*v10;
    std::wstring::_Construct<2,wchar_t const *>(a2, v10, v11);
  }
  _Mtx_unlock(v6);
  return a2;
}
