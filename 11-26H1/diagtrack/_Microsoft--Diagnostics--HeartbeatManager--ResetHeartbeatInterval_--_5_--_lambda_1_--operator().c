/*
 * XREFs of _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator() @ 0x180152810
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180152800 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_5_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002648 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180152944 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801529C4 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator()(
        __int64 **a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v5; // rax
  unsigned __int64 NextFireTime; // rax
  unsigned __int64 v7; // rdx
  const void *v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  _QWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v15[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]

  if ( Microsoft::Diagnostics::Tenant::IsEnabled(a2) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
    NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(v5);
    v7 = **a1;
    if ( NextFireTime < v7 )
      v7 = NextFireTime;
    **a1 = v7;
    v8 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, const wchar_t **))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           v15);
    v9 = *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       v14)
                   + 8);
    v16 = 0LL;
    v17 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v16, v8, v9);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
    {
      v12 = **a1;
      v13 = (const wchar_t *)&v16;
      if ( *((_QWORD *)&v17 + 1) > 7uLL )
        v13 = (const wchar_t *)v16;
      v15[0] = v13;
      v14[0] = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
        v12,
        (__int64)&unk_18040C9AF,
        v10,
        v11,
        v15,
        (__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)&v16);
  }
  return 0LL;
}
