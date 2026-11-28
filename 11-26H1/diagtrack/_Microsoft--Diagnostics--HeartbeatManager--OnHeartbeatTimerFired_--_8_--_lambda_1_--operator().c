/*
 * XREFs of _Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1_::operator() @ 0x1800C9574
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801F5BF0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--HeartbeatManager--OnHeartbeatTimerFired_--_8_-.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8880 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C9694 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1_::operator()(
        __int64 a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rax
  const void *v4; // rbx
  unsigned __int64 v5; // r8
  int v6; // r8d
  int v7; // r9d
  __int128 *v9; // rax
  __int128 *v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v13; // [rsp+58h] [rbp-30h] BYREF
  __int128 v14; // [rsp+68h] [rbp-20h]

  v3 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(v3) )
  {
    v4 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           v11);
    v5 = *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       v12)
                   + 8);
    v13 = 0LL;
    v14 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v13, v4, v5);
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x20) != 0
      && (qword_1804793D0 & 0x20) == qword_1804793D0 )
    {
      v9 = &v13;
      if ( *((_QWORD *)&v14 + 1) > 7uLL )
        v9 = (__int128 *)v13;
      v10 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_18040CA1C,
        v6,
        v7,
        (__int64)&v10);
    }
    Microsoft::Diagnostics::Tenant::TryFireHeartBeat(a2);
    std::wstring::_Tidy_deallocate((__int64)&v13);
  }
  return 0LL;
}
