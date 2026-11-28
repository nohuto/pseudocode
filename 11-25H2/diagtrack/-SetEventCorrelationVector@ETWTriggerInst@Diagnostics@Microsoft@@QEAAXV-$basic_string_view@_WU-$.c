/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D9A1C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016504 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x180119410 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012A980 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  DWORD **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  char *Src; // rax
  __m128i v12; // xmm0
  int v13[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-19h] BYREF
  __m128i v15; // [rsp+50h] [rbp-9h] BYREF
  __int128 v16; // [rsp+60h] [rbp+7h] BYREF
  __m128i v17[2]; // [rsp+70h] [rbp+17h] BYREF

  if ( (unsigned __int8)(*(_BYTE *)(a1 + 288) - 1) > 1u )
  {
    v4 = (DWORD **)(a1 + 16);
    v14[0] = (__int64)L"a";
    v14[1] = 1LL;
    *(_QWORD *)v13 = a1 + 16;
    v13[2] = 0;
    v15 = *(__m128i *)v13;
    JsonBuilder::find<>((__int64 *)(a1 + 16), v17, (__int64)&v15, (__int64)v14);
    *(_QWORD *)v13 = L"ext";
    *(_QWORD *)&v13[2] = 3LL;
    v15 = *(__m128i *)v13;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v14, v17[0].m128i_i64, &v15);
    *(_QWORD *)v13 = L"mscv";
    *(_QWORD *)&v13[2] = 4LL;
    v17[0] = *(__m128i *)v13;
    v15 = *(__m128i *)v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v13, v15.m128i_i64, v17);
    v14[0] = (__int64)L"cV";
    v14[1] = 2LL;
    if ( !*((_DWORD *)JsonBuilder::find<>((__int64 *)v4, v17, (__int64)v13, (__int64)v14) + 2) )
    {
      if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 264)
           / (600000000
            * (unsigned __int64)*((unsigned int *)Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager(
                                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                    v5,
                                                    v6,
                                                    v7)
                                + 2));
        v17[0] = *(__m128i *)gslp::container_to_bytes<std::wstring_view>((__int64)&v15, a2);
        v9 = PiiHash((unsigned int)v8, (__int64)v17);
        v10 = std::to_wstring((__int64)v17, v9);
        Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10);
        JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)v4, 0, (__int64)v13, (char **)v14, Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
      }
      else
      {
        v12 = *(__m128i *)a2;
        v15.m128i_i64[0] = *a2;
        v15.m128i_i64[1] = _mm_srli_si128(v12, 8).m128i_u64[0];
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v16,
          v4,
          v6,
          (__int64)v13,
          (char **)v14,
          (__int64)&v15);
      }
    }
  }
}
