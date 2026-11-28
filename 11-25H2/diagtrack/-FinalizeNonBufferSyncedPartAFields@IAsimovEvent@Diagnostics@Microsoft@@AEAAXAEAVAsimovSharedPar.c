/*
 * XREFs of ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161230
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801618E0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801DC578 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180054504 (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x18005638C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIt.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18007B958 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18010ACF0 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180116BDC (-GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18015F468 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1801DBBD8 (-AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAA_NXZ @ 0x1801DCB78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PartAOverrideForUQI@@@details@wil@@QEAA_NXZ @ 0x1801DCBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PartAOverrideForUQI@@@details@wil.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2,
        unsigned int *a3,
        const char *a4)
{
  const char *v7; // r9
  __int128 v8; // xmm6
  __m128i v9; // xmm6
  __m128i v10; // xmm7
  char *Src; // r8
  char v12; // dl
  __int64 v13[2]; // [rsp+38h] [rbp-59h] BYREF
  __m128i v14; // [rsp+48h] [rbp-49h] BYREF
  int v15[4]; // [rsp+58h] [rbp-39h] BYREF
  int v16[4]; // [rsp+68h] [rbp-29h] BYREF
  __m128i v17; // [rsp+78h] [rbp-19h] BYREF
  __int64 v18; // [rsp+88h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  *a3 = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(a2, *((_QWORD *)this + 33), (__int64)a3, a4);
  v13[0] = (__int64)L"a";
  v13[1] = 1LL;
  *(_QWORD *)v15 = (char *)this + 16;
  v15[2] = 0;
  v17 = *(__m128i *)v15;
  JsonBuilder::find<>((__int64 *)this + 2, v15, (__int64)&v17, (__int64)v13);
  if ( !v15[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v7);
  v8 = *(_OWORD *)v15;
  v17 = *(__m128i *)v15;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)this, (__int64)&v17, 1, v7);
  v13[0] = (__int64)L"ext";
  v13[1] = 3LL;
  v17 = *(__m128i *)v13;
  *(_OWORD *)v13 = v8;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v15, v13, &v17);
  v13[0] = (__int64)L"utc";
  v13[1] = 3LL;
  v17 = *(__m128i *)v13;
  v9 = *(__m128i *)v15;
  *(_OWORD *)v13 = *(_OWORD *)v15;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v16, v13, &v17);
  v13[0] = (__int64)L"os";
  v13[1] = 2LL;
  v17 = *(__m128i *)v13;
  *(__m128i *)v13 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v15, v13, &v17);
  v13[0] = (__int64)L"privacy";
  v13[1] = 7LL;
  v17 = *(__m128i *)v13;
  *(__m128i *)v13 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v14, v13, &v17);
  Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(this, (__int64)&v14);
  v10 = *(__m128i *)v15;
  v14 = *(__m128i *)v15;
  Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64)this, (__int64)a2, (__int64)&v14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaCommonSchema>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaCommonSchema>::GetImpl'::`2'::impl) )
  {
    v13[0] = (__int64)L"metadata";
    v13[1] = 8LL;
    v14 = *(__m128i *)v13;
    v17 = v9;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v13, v17.m128i_i64, &v14);
    v14 = *(__m128i *)v13;
    Microsoft::Diagnostics::IAsimovEvent::AddMetadataFields(this, &v14);
  }
  v14 = v9;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
    (__int64)this,
    (__int64)a2,
    (__int128 *)v14.m128i_i8,
    (__int128 *)v16,
    *a3);
  Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList((__int64)a2, &v17);
  if ( v18 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PartAOverrideForUQI>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PartAOverrideForUQI>::GetImpl'::`2'::impl);
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v17);
    v13[1] = 5LL;
    v13[0] = (__int64)L"expId";
    if ( v12 )
    {
      *(_QWORD *)v15 = Src;
      *(_OWORD *)v16 = *(_OWORD *)v13;
      v14 = v10;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        (__int64)this,
        v14.m128i_i64,
        (__m128i *)v16,
        (const void **)v15);
    }
    else
    {
      JsonImplementType<wchar_t *>::AddValue(v16, (size_t)this + 16, 0, (__int64)v15, (char **)v13, Src);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
}
