/*
 * XREFs of ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x180054C64
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(__int64 a1, __int64 a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  __int64 v8; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 408));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v9, a3);
  if ( v9 == *(_QWORD *)(a1 + 320) )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180470918);
    std::wstring::_Construct<2,wchar_t const *>(a2, v8, xmmword_180470928);
  }
  else
  {
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, v9 + 80);
  }
  _Mtx_unlock(v6);
  return a2;
}
