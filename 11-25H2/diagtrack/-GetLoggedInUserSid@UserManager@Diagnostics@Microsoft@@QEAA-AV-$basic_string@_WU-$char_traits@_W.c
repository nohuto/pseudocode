/*
 * XREFs of ?GetLoggedInUserSid@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801858DC
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserSid(_QWORD *a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 i; // rax
  __int64 v6; // rdx
  _OWORD *v7; // rax
  _QWORD *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v9 = a1 + 1;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v10 = 1;
  for ( i = a1[14]; i != a1[15]; i += 32LL )
  {
    v6 = *(_QWORD *)(i + 8);
    if ( v6 != *(_QWORD *)(i + 16) )
    {
      std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)a2, v6 + 8);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v9);
      return a2;
    }
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v7 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_180470818);
  std::wstring::_Construct<2,wchar_t const *>(a2, v7, xmmword_180470828);
  _Mtx_unlock(v4);
  return a2;
}
