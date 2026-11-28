/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180041D64
 * Callers:
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180183AB4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180279348 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // edi
  _QWORD *i; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  void **v7; // rdx
  __int128 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *j; // rax
  size_t Size; // [rsp+30h] [rbp-B8h]
  _Mtx_t v14[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v15; // [rsp+60h] [rbp-88h] BYREF
  __int64 v16; // [rsp+68h] [rbp-80h]
  int v17[4]; // [rsp+70h] [rbp-78h] BYREF
  int v18[4]; // [rsp+80h] [rbp-68h] BYREF
  __int128 v19; // [rsp+90h] [rbp-58h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-48h]
  void *v21[2]; // [rsp+B0h] [rbp-38h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-28h]

  v2 = (int)a2;
  v15 = (__int64)Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v16 = 11LL;
  v14[0] = a2;
  LODWORD(v14[1]) = 0;
  *(_OWORD *)v17 = *(_OWORD *)v14;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((int)a2, (int)v18, 0, (int)v17, (__int64)&v15, 255, Size, 0LL);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v14, (__int64)this + 152);
  for ( i = (_QWORD *)**((_QWORD **)this + 3); !*((_BYTE *)i + 25); i = j )
  {
    v19 = 0LL;
    v20 = 0LL;
    v5 = i + 4;
    if ( i[7] > 7uLL )
      v5 = (_QWORD *)*v5;
    std::wstring::_Construct<2,wchar_t const *>(&v19, v5, i[6]);
    *(_OWORD *)v21 = 0LL;
    v22 = 0LL;
    v6 = i + 8;
    if ( i[11] > 7uLL )
      v6 = (_QWORD *)*v6;
    std::wstring::_Construct<2,wchar_t const *>(v21, v6, i[10]);
    v7 = v21;
    if ( *((_QWORD *)&v22 + 1) > 7uLL )
      v7 = (void **)v21[0];
    v8 = &v19;
    if ( *((_QWORD *)&v20 + 1) > 7uLL )
      v8 = (__int128 *)v19;
    v15 = (__int64)v8;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    v16 = v9;
    JsonImplementType<wchar_t *>::AddValue((int)v17, v2, 0, (int)v18, (__int64)&v15, v7);
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate(&v19);
    v10 = i[2];
    if ( *(_BYTE *)(v10 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v10);
    }
  }
  if ( LOBYTE(v14[1]) )
    _Mtx_unlock(v14[0]);
  return 0LL;
}
