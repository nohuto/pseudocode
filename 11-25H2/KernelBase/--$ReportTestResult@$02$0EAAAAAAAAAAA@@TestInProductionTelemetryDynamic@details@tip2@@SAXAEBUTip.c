/*
 * XREFs of ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z @ 0x1801666F4
 * Callers:
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1801665F0 (--$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 * Callees:
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z @ 0x180080B44 (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1800838BC (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z @ 0x18011E764 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z.c)
 *     ??1?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@XZ @ 0x18011E8B4 (--1-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18011E9B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18011E9F0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$AddField@D@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBDW4Type@1@I@Z @ 0x18011EC38 (--$AddField@D@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBDW4Type@1@I@Z.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18011EC6C (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x18011EDE0 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?AddString@?$MetadataBuilderBase@V?$vector@EV?$allocator@E@std@@@std@@@detail@tld@@IEAAXPEBD@Z @ 0x18011EEBC (-AddString@-$MetadataBuilderBase@V-$vector@EV-$allocator@E@std@@@std@@@detail@tld@@IEAAXPEBD@Z.c)
 *     ?AddString@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBD@Z @ 0x18011FC20 (-AddString@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBD@Z.c)
 *     ??$AddValue@I@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXAEBI@Z @ 0x18012029C (--$AddValue@I@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXAEBI@Z.c)
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x180120F20 (--$_UIntegral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I.c)
 *     ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x1801236D8 (-Write@-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180125850 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x180149E64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?AddString@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBG@Z @ 0x180172160 (-AddString@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBG@Z.c)
 *     ?GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z @ 0x180173130 (-GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TestInProductionTelemetryDynamic::ReportTestResult<3,70368744177664>(
        __int64 a1,
        CHAR *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  char *v7; // rdx
  _QWORD *v8; // rcx
  char *v9; // rdx
  _QWORD *v10; // rcx
  char *v11; // rdx
  CHAR *v12; // rbx
  const CHAR *v13; // r8
  __int64 v14; // rax
  _QWORD *v15; // rcx
  char *v16; // rdx
  _QWORD *v17; // rcx
  char *v18; // rdx
  _QWORD *v19; // rcx
  char *v20; // rdx
  CHAR *v21; // rdx
  unsigned int *v22; // r8
  unsigned int *v23; // r8
  _WORD *v24; // rbx
  _WORD *v25; // rax
  tld::Provider *Provider; // rax
  char v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID pvData[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  _QWORD v34[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v35[4]; // [rsp+110h] [rbp+10h] BYREF

  std::_UIntegral_to_string<char,unsigned int>((__int64)v35, *(_DWORD *)a1);
  std::operator+<char>((__int64)v34, v4, v35);
  std::string::~string(v35);
  v5 = v34;
  if ( v34[3] > 0xFuLL )
    v5 = (_QWORD *)v34[0];
  tld::Event<std::vector<unsigned char>>::Event<std::vector<unsigned char>>(
    (__int64)&v31,
    (__int64)v5,
    3,
    0x400000000000LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"PartA_PrivTags");
  v6 = v31;
  v28[0] = 10;
  v7 = (char *)v31[1];
  if ( v7 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v7, v28);
  }
  else
  {
    *v7 = 10;
    ++v6[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  pvData[0] = (PVOID)50331648;
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(v33, *(char **)(v33 + 8), pvData, 8uLL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"testCaseId");
  v8 = v31;
  v28[0] = 8;
  v9 = (char *)v31[1];
  if ( v9 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v9, v28);
  }
  else
  {
    *v9 = 8;
    ++v8[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)a1,
    4uLL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"testCaseName");
  v10 = v31;
  v28[0] = 2;
  v11 = (char *)v31[1];
  if ( v11 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v11, v28);
  }
  else
  {
    *v11 = 2;
    ++v10[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  v12 = (CHAR *)pszBase;
  v13 = pszBase;
  if ( *(_QWORD *)(a1 + 8) )
    v13 = *(const CHAR **)(a1 + 8);
  v14 = -1LL;
  do
    ++v14;
  while ( v13[v14] );
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    v13,
    (unsigned int)(v14 + 1));
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"properties");
  v15 = v31;
  v28[0] = 8;
  v16 = (char *)v31[1];
  if ( v16 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v16, v28);
  }
  else
  {
    *v16 = 8;
    ++v15[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  *(_DWORD *)v29 = *(_DWORD *)(a1 + 16);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(v33, *(char **)(v33 + 8), v29, 4uLL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"testId");
  v17 = v31;
  v28[0] = 15;
  v18 = (char *)v31[1];
  if ( v18 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v18, v28);
  }
  else
  {
    *v18 = 15;
    ++v17[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 20),
    0x10uLL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v31, (__int64)"flags");
  v19 = v31;
  v28[0] = 8;
  v20 = (char *)v31[1];
  if ( v20 == (char *)v31[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v31, v20, v28);
  }
  else
  {
    *v20 = 8;
    ++v19[1];
  }
  if ( (_DWORD)v32 )
    ++*(_BYTE *)((unsigned int)v32 + *v31);
  *(_DWORD *)v29 = *(_DWORD *)(a1 + 36);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(v33, *(char **)(v33 + 8), v29, 4uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"completionKind", 4u);
  v28[0] = *(_BYTE *)(a1 + 40);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(v33, *(char **)(v33 + 8), v28, 1uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"reason", 6u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 42),
    2uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"reasonName", 2u);
  v21 = (CHAR *)pszBase;
  if ( *(_QWORD *)(a1 + 48) )
    v21 = *(CHAR **)(a1 + 48);
  tld::EventBuilder<std::vector<unsigned char>>::AddString((__int64)&v31, v21);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"observedSleepTimeInMs", 8u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 64),
    4uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"data", 2u);
  if ( !a2 )
    a2 = (CHAR *)pszBase;
  tld::EventBuilder<std::vector<unsigned char>>::AddString((__int64)&v31, a2);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"lastResult", 0xF07u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 80),
    4uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"lastFile", 2u);
  if ( *(_QWORD *)(a1 + 88) )
    v12 = *(CHAR **)(a1 + 88);
  tld::EventBuilder<std::vector<unsigned char>>::AddString((__int64)&v31, v12);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"lastLine", 6u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 96),
    2uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"hash", 8u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 104),
    4uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"durationMs", 8u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
    v33,
    *(char **)(v33 + 8),
    (const void *)(a1 + 100),
    4uLL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"metricsBucket", 8u);
  tld::EventBuilder<std::vector<unsigned char>>::AddValue<unsigned int>((__int64)&v31, (const void *)(a1 + 108));
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"testCaseIdStart", 8u);
  tld::EventBuilder<std::vector<unsigned char>>::AddValue<unsigned int>((__int64)&v31, (const void *)(a1 + 112));
  if ( (*(_DWORD *)(a1 + 16) & 0x2000) != 0 && *(_BYTE *)(a1 + 40) == 3 )
  {
    *(_DWORD *)v29 = 0;
    if ( (int)FeatureStaging::GetTriggeredFlightIds(0LL, v29, v22) >= 0 && (unsigned int)(*(_DWORD *)v29 - 2) <= 0x2EDE )
    {
      wil::make_unique_nothrow<unsigned short [0]>((ReservedForLocalUse *)pvData, *(unsigned int *)v29);
      v24 = pvData[0];
      if ( pvData[0] && (int)FeatureStaging::GetTriggeredFlightIds(pvData[0], v29, v23) >= 0 && *v24 )
      {
        tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"triggeredFlightIds", 1u);
        tld::EventBuilder<std::vector<unsigned char>>::AddString(&v31, v24);
      }
      wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset(pvData);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x800000) != 0 )
    {
      v25 = *(_WORD **)(a1 + 120);
      if ( v25 )
      {
        if ( *v25 )
        {
          tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v31, (__int64)"usedFeatureStates", 1u);
          tld::EventBuilder<std::vector<unsigned char>>::AddString(&v31, *(_QWORD *)(a1 + 120));
        }
      }
    }
  }
  Provider = tip2::details::TestInProductionTelemetryDynamic::getProvider();
  tld::Event<std::vector<unsigned char>>::Write((__int64)&v31, Provider);
  tld::Event<std::vector<unsigned char>>::~Event<std::vector<unsigned char>>(&v31);
  return std::string::~string(v34);
}
