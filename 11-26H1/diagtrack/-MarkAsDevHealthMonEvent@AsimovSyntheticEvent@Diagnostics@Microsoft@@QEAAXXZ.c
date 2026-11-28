/*
 * XREFs of ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A180C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180057F20 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F8430 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  _DWORD *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v7; // [rsp+30h] [rbp-39h]
  __int128 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  _BYTE v15[32]; // [rsp+90h] [rbp+27h] BYREF

  *(_OWORD *)((char *)this + 1080) = s_DevHealthMonGroupId;
  v8 = s_DevHealthMonGroupId;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    &v9,
    Microsoft::Diagnostics::DevHealthMonTenant::k_providerGroupName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_providerGroupName, 8).m128i_u64[0]);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    &v12,
    Microsoft::Diagnostics::DevHealthMonTenant::k_shortName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_shortName, 8).m128i_u64[0]);
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v15);
  v2 = operator new(0x80uLL);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  *((_OWORD *)v2 + 1) = v8;
  std::wstring::wstring((__int64)(v2 + 8), (__int64)&v9);
  std::wstring::wstring(v3 + 48, (__int64)&v12);
  std::wstring::wstring(v4 + 80, (__int64)v15);
  v6[0] = v5;
  v6[1] = v2;
  v7 = 0LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(this, v6);
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v2);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)&v12);
  std::wstring::_Tidy_deallocate((__int64)&v9);
}
