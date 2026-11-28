/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802F9FF8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180108940 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x1801439B4 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 *     ?ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B138 (-ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016DF14 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::PrivacyKeyManager *PrivacyKeyManager; // rax
  unsigned int v11; // eax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  char *Src; // rax
  __m128i v16; // xmm0
  int v18[4]; // [rsp+30h] [rbp-29h] BYREF
  int v19[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp-1h]
  void *v22[2]; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp+2Fh]

  LOBYTE(v4) = Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers(a1);
  if ( !(_BYTE)v4 )
  {
    v6 = (__int64 *)(v5 + 16);
    v20 = (__int64)L"a";
    v21 = 1LL;
    *(_QWORD *)v18 = v5 + 16;
    v18[2] = 0;
    *(_OWORD *)v22 = *(_OWORD *)v18;
    JsonBuilder::find<>((__int64 *)(v5 + 16), v19, (__int64)v22, (__int64)&v20);
    *(_QWORD *)v18 = L"ext";
    *(_QWORD *)&v18[2] = std::_WChar_traits<wchar_t>::length((__int64)L"ext");
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
      (__int64)a1,
      (int *)v22,
      (__int64)v19,
      (__m128i *)v18);
    *(_QWORD *)v18 = L"mscv";
    *(_QWORD *)&v18[2] = std::_WChar_traits<wchar_t>::length((__int64)L"mscv");
    *(_OWORD *)v19 = *(_OWORD *)v22;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
      (__int64)a1,
      (int *)v22,
      (__int64)v19,
      (__m128i *)v18);
    *(_OWORD *)v18 = *(_OWORD *)v22;
    v20 = (__int64)L"cV";
    v21 = 2LL;
    v4 = JsonBuilder::find<>(v6, v19, (__int64)v18, (__int64)&v20);
    if ( !*((_DWORD *)v4 + 2) )
    {
      if ( (*((_BYTE *)a1 + 696) & 2) != 0 )
      {
        PrivacyKeyManager = Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v7,
                              v8,
                              v9);
        v11 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)PrivacyKeyManager + 2);
        v13 = v12 / (600000000 * (unsigned __int64)v11);
        *(_OWORD *)v19 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(v22, a2);
        v14 = PiiHash((unsigned int)v13, (__int64)v19);
        std::_Integral_to_string<wchar_t,unsigned __int64>(v22, v14);
        Src = (char *)v22;
        if ( v23 > 7 )
          Src = (char *)v22[0];
        JsonImplementType<wchar_t *>::AddValue(v19, (char **)v6, 0, (__int64)v18, (char **)&v20, Src);
        LOBYTE(v4) = std::wstring::_Tidy_deallocate((__int64)v22);
      }
      else
      {
        v16 = *(__m128i *)a2;
        v22[0] = (void *)*a2;
        v22[1] = (void *)_mm_srli_si128(v16, 8).m128i_u64[0];
        LOBYTE(v4) = (unsigned __int8)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                                        v19,
                                        (__int64)v6,
                                        v8,
                                        (__int64)v18,
                                        (__int64)&v20,
                                        (__int64)v22);
      }
    }
  }
  return (char)v4;
}
