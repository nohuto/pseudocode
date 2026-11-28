/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CA04
 * Callers:
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010C4A4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180233EEC (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180015938 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  _QWORD *i; // rbx
  _OWORD *v6; // rax
  _OWORD *v7; // rax
  __int64 v8; // rax
  char *Src; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *j; // rax
  __int64 v14[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  __int128 v17; // [rsp+70h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-78h] BYREF
  __int128 v19; // [rsp+90h] [rbp-68h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-58h]
  __int64 v21; // [rsp+A8h] [rbp-50h]
  __int128 v22; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-38h]
  __int64 v24; // [rsp+C8h] [rbp-30h]

  v15 = (__int64)Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v16 = 11LL;
  v14[0] = (__int64)a2;
  LODWORD(v14[1]) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, &v17, 0, (__int64)v14, (char **)&v15, 0xFFu, 0, 0LL);
  v4 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 104);
  v15 = (__int64)this + 104;
  LOBYTE(v16) = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 104));
  LOBYTE(v16) = 1;
  for ( i = (_QWORD *)**((_QWORD **)this + 3); !*((_BYTE *)i + 25); i = j )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v6 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 4));
    std::wstring::_Construct<2,wchar_t const *>(&v19, v6, i[6]);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v7 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 8));
    std::wstring::_Construct<2,wchar_t const *>(&v22, v7, i[10]);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v19);
    v14[0] = v8;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v8 + 2 * v10) );
    v14[1] = v10;
    JsonImplementType<wchar_t *>::AddValue(&v18, (size_t)a2, 0, (__int64)&v17, (char **)v14, Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
    v11 = i[2];
    if ( *(_BYTE *)(v11 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v11);
    }
  }
  _Mtx_unlock(v4);
  return 0LL;
}
