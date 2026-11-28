/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@KPEANPEA_K@Z @ 0x1802911A0 (-QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18002659C (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180026830 (-GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180026AC8 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x1800272F8 (-IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23.c)
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18002806C (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800B4B3C (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5A30 (-IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801D77BC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VEventBlockReasonFlags@23@@Z @ 0x1801D7F84 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 *     ?find@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1801D7FC8 (-find@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$al.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?count@?$bitset@$0L@@std@@QEBA_KXZ @ 0x1801D87DC (-count@-$bitset@$0L@@std@@QEBA_KXZ.c)
 *     ??R_lambda_2_@?2???$_Select_popcount_impl@KV_lambda_1_@?1??count@?$bitset@$0L@@std@@QEBA_KXZ@@std@@YA?A_TV_lambda_1_@?1??count@?$bitset@$0L@@1@QEBA_KXZ@@Z@QEBA@K@Z @ 0x1801D8834 (--R_lambda_2_@-2---$_Select_popcount_impl@KV_lambda_1_@-1--count@-$bitset@$0L@@std@@QEBA_KXZ@@st.c)
 *     ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x1801D9704 (-set@-$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801D975C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBBE8 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned __int64 *a3)
{
  char v5; // di
  unsigned __int64 v6; // rbx
  const void *v7; // rax
  int TriggerNameHash; // r12d
  bool v9; // r15
  unsigned __int64 TargetProducts; // r13
  __int16 v11; // bx
  _QWORD *v12; // rax
  int v13; // r9d
  const wchar_t *v14; // rcx
  __int64 v15; // r13
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned __int64 v20; // rcx
  bool v21; // r15
  bool v22; // al
  char v23; // al
  unsigned __int64 Signature; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  _BYTE *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  unsigned int Buf1; // [rsp+50h] [rbp-B0h] BYREF
  char v33; // [rsp+54h] [rbp-ACh]
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *Buf2; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-88h]
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v40[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[1184]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+4A8h]

  v37 = a3;
  v5 = 0;
  if ( !(unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)&qword_180488482 + 4, 5LL) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x33,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      v30);
  v40[0] = a2;
  v40[1] = 0LL;
  std::wstring::wstring(v41);
  v6 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
  v38 = v6;
  v7 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 128LL))(a2);
  if ( !memcmp_0(v7, &s_3ptelGroupId, 0x10uLL) )
  {
    Buf2 = (const wchar_t *)Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v40);
    if ( *(_QWORD *)std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::find(
                      (char *)this + 408,
                      &v37,
                      &Buf2) == *((_QWORD *)this + 52) )
    {
      v34 = 0;
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v34, 6LL);
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v6, v40, v34, 0);
      std::wstring::_Tidy_deallocate(v41);
      return 0;
    }
LABEL_26:
    v5 = 1;
LABEL_27:
    std::wstring::_Tidy_deallocate(v41);
    return v5;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl)
    && Microsoft::Diagnostics::IAsimovEvent::IsMismatchedProductOrDataCategory(a2) )
  {
    Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v6, v40, 1024, 0);
    goto LABEL_27;
  }
  if ( !*((_DWORD *)this + 2) || Microsoft::Diagnostics::EventBlockCache::IsTriggerExemptFromPrivacyPolicy(a2) )
    goto LABEL_26;
  TriggerNameHash = Microsoft::Diagnostics::ITriggerInst::GetTriggerNameHash(a2);
  v9 = (*((_BYTE *)a2 + 696) & 0x40) != 0;
  TargetProducts = Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(a2);
  Buf1 = 0;
  v34 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    v33 = 0;
  }
  else
  {
    v33 = 1;
    if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v26,
        &unk_18040C5F5);
    if ( !(unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 640, 5LL) )
    {
      *v27 = 1;
      Buf2 = L"EventBlockCache_AllowListEmpty";
      v36 = std::_WChar_traits<wchar_t>::length(L"EventBlockCache_AllowListEmpty");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v42,
        (unsigned int)&Buf2,
        0x1000000,
        0,
        0,
        0,
        0);
      v39 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &Buf2,
        (__int64)&v39);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
    }
  }
  v11 = *((_WORD *)a2 + 143);
  v12 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v14 = (const wchar_t *)(v12 + 2);
  if ( v12[5] > 7uLL )
    v14 = (const wchar_t *)v12[2];
  Buf2 = v14;
  v36 = v12[4];
  v31 = TargetProducts;
  v15 = v38;
  LOBYTE(v13) = v9;
  Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
    (_DWORD)this,
    TriggerNameHash,
    (unsigned int)v40,
    v13,
    v38,
    v31,
    (__int64)&Buf2,
    v11,
    (__int64)&Buf1);
  v16 = Buf1;
  if ( (Buf1 & 0x20) != 0 )
  {
    v16 = Buf1 & 0xFFFFFFDF;
    Buf1 &= ~0x20u;
  }
  if ( (v16 & 0x100) != 0 )
  {
    std::bitset<11>::set(&Buf1, 8LL);
    v16 = Buf1;
  }
  if ( (v16 & 0x200) != 0 )
  {
    Buf1 = v16 & 0xFFFFFDFF;
    v34 |= 0x200u;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    if ( std::bitset<11>::count(&Buf1) == 1 )
    {
      v18 = Buf1;
      if ( (Buf1 & 4) == 0 && (Buf1 & 0x20) == 0 )
      {
LABEL_19:
        if ( std::bitset<11>::count(&Buf1) == 2 && (v18 & 4) != 0 && (v18 & 0x20) != 0 )
          goto LABEL_22;
        goto LABEL_30;
      }
      if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &Buf2, 0LL) & 8) != 0 )
      {
        v18 = Buf1;
        if ( (Buf1 & 4) != 0 )
        {
          std::bitset<11>::set(&Buf1, 2LL);
          v29 = 2LL;
        }
        else
        {
          if ( (Buf1 & 0x20) == 0 )
            goto LABEL_19;
          std::bitset<11>::set(&Buf1, 5LL);
          v29 = 5LL;
        }
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v34, v29);
      }
    }
    v18 = Buf1;
    goto LABEL_19;
  }
  v18 = Buf1;
  if ( _isa_available < 2 )
    v25 = (unsigned __int64)(16843009
                           * ((((Buf1 - ((Buf1 >> 1) & 0x55555555)) & 0x33333333)
                             + (((Buf1 - ((Buf1 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                             + ((((Buf1 - ((Buf1 >> 1) & 0x55555555)) & 0x33333333)
                               + (((Buf1 - ((Buf1 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
  else
    v25 = (int)__R_lambda_2___2_____Select_popcount_impl_KV_lambda_1___1__count___bitset__0L__std__QEBA_KXZ__std__YA_A_TV_lambda_1___1__count___bitset__0L__1_QEBA_KXZ__Z_QEBA_K_Z(
                 v17,
                 Buf1);
  if ( v25 == 1 && ((v18 & 4) != 0 || (v18 & 0x20) != 0) )
  {
    if ( Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
      && (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &Buf2, 0LL) & 8) != 0 )
    {
      v18 = Buf1;
      if ( (Buf1 & 4) != 0 )
      {
        std::bitset<11>::set(&Buf1, 2LL);
        v28 = 2LL;
      }
      else
      {
        if ( (Buf1 & 0x20) == 0 )
          goto LABEL_47;
        std::bitset<11>::set(&Buf1, 5LL);
        v28 = 5LL;
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v34, v28);
    }
    v18 = Buf1;
  }
LABEL_47:
  if ( _isa_available < 2 )
    v20 = (unsigned __int64)(16843009
                           * ((((v18 - ((v18 >> 1) & 0x55555555)) & 0x33333333)
                             + (((v18 - ((v18 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                             + ((((v18 - ((v18 >> 1) & 0x55555555)) & 0x33333333)
                               + (((v18 - ((v18 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
  else
    v20 = (int)__R_lambda_2___2_____Select_popcount_impl_KV_lambda_1___1__count___bitset__0L__std__QEBA_KXZ__std__YA_A_TV_lambda_1___1__count___bitset__0L__1_QEBA_KXZ__Z_QEBA_K_Z(
                 v25,
                 v18);
  if ( v20 == 2 && (v18 & 4) != 0 && (v18 & 0x20) != 0 )
  {
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2) )
    {
LABEL_24:
      v18 = Buf1;
      goto LABEL_30;
    }
LABEL_22:
    if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &Buf2, 0LL) & 8) != 0 )
    {
      std::bitset<11>::set(&Buf1, 2LL);
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v34, 2LL);
      std::bitset<11>::set(&Buf1, 5LL);
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(&v34, 5LL);
    }
    goto LABEL_24;
  }
LABEL_30:
  LODWORD(Buf2) = 0;
  v21 = memcmp_0(&Buf1, &Buf2, 4uLL) == 0;
  LODWORD(Buf2) = 0;
  v22 = memcmp_0(&v34, &Buf2, 4uLL) != 0;
  if ( v21 && !v22 )
  {
LABEL_32:
    v23 = v33;
    goto LABEL_33;
  }
  v23 = v33;
  if ( !v33 && (*((_DWORD *)this + 2) == 1 || *((_DWORD *)this + 2) == 3) )
  {
    Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v40);
    if ( Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(this, Signature) )
      Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v15, v40, Buf1, v34);
    v18 = Buf1;
    goto LABEL_32;
  }
LABEL_33:
  if ( *((_DWORD *)this + 2) == 1 || v23 && *((_BYTE *)this + 641) )
    goto LABEL_26;
  if ( v37 )
    *v37 = v18;
  std::wstring::_Tidy_deallocate(v41);
  return v21;
}
