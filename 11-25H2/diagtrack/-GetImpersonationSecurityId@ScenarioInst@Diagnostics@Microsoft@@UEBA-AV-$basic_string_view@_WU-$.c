/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x180277490
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FECC (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Find@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x1801283E0 (--$_Find@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$alloca.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x18027835C (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  const unsigned __int8 *v13; // rax
  __int64 v14; // r8
  __int64 *v15; // rax
  _QWORD *v16; // rax
  char *v17; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 appended; // [rsp+60h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 4LL) )
      {
        LOBYTE(appended) = 1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v7,
          byte_180401E9E,
          v8,
          v9,
          (__int64)&appended);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1502LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)0x8000FFFFLL,
      v18);
  }
  std::wstring::operator std::wstring_view(a1 + 104);
  if ( v19[1] )
  {
    std::wstring::operator std::wstring_view(v10);
  }
  else
  {
    v13 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
    appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v13, 2 * v14);
    *(_OWORD *)v19 = 0LL;
    v15 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Find<unsigned __int64>(
            (__int64 **)(v6 + 96),
            &appended);
    if ( v15 == *(__int64 **)(v6 + 96) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1527LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL,
        v18);
    v16 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v15 + 5);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v19, v16);
    if ( ((*((_BYTE *)v19[0] + 697) & 4) != 0) != (a4 == 1) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1531LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL,
        v18);
    if ( (*((_BYTE *)v19[0] + 697) & 4) != 0 )
      v17 = (char *)v19[0] + 736;
    else
      v17 = (char *)v19[0] + 304;
    std::wstring::operator std::wstring_view((__int64)v17);
    if ( !*((_QWORD *)&v20 + 1) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1537LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL,
        v18);
    *a2 = v20;
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
  }
  return a2;
}
