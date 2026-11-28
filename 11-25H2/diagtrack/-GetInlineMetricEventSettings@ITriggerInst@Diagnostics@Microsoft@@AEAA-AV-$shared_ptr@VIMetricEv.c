/*
 * XREFs of ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590
 * Callers:
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AE6D8 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180026838 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA4A4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x1800FF450 (--$find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA-AVJsonIterator@@A.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801273E0 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C5A0 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180188200 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x18018AFAC (--$_Emplace_one_at_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@.c)
 *     ??$_Construct_in_place@VInlineMetricEventSettings@Diagnostics@Microsoft@@$$V@std@@YAXAEAVInlineMetricEventSettings@Diagnostics@Microsoft@@@Z @ 0x18018E4C0 (--$_Construct_in_place@VInlineMetricEventSettings@Diagnostics@Microsoft@@$$V@std@@YAXAEAVInlineM.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18026B704 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@-$vector.c)
 *     ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802B7E38 (--$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char.c)
 *     ??$CreateBucketBoundaryString@_J@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802B7E9C (--$CreateBucketBoundaryString@_J@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802B7F44 (--$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VFieldAggregationMode@23@@Z @ 0x1802B8260 (--$SetBit@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEA.c)
 *     ??$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineDimensionDef@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802B8C40 (--$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineMetricFieldInfo@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802B8CA8 (--$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA-AV-$shar.c)
 *     ?none@?$bitset@$0L@@std@@QEBA_NXZ @ 0x1802BADAC (-none@-$bitset@$0L@@std@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings(
        Microsoft::Diagnostics::ITriggerInst *this,
        _QWORD *a2)
{
  char *v4; // rbx
  _QWORD *v5; // r15
  __int64 *v6; // r13
  unsigned int i; // ebx
  std::_Ref_count_base **v8; // rax
  __int64 v9; // rcx
  unsigned int j; // r14d
  __int64 v11; // rdx
  wil::details::in1diag3 *v12; // r11
  std::_Ref_count_base *v13; // rdi
  char *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char *v17; // rcx
  wil::details::in1diag3 *v18; // r10
  char v19; // bl
  JsonBuilder *v20; // rsi
  unsigned int k; // ebx
  __int64 v22; // rdx
  char v23; // al
  __int64 BucketBoundary; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rdx
  __int64 v29; // rax
  std::_Ref_count_base *v30; // rbx
  __int64 v31; // rcx
  _QWORD *v32; // rax
  int v34; // [rsp+20h] [rbp-E0h]
  char v35[8]; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base **v36; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C0h] BYREF
  char *v38; // [rsp+50h] [rbp-B0h]
  std::_Ref_count_base *v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v40[2]; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v41[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v42; // [rsp+90h] [rbp-70h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v44; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp-48h]
  __int128 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base **v48; // [rsp+E8h] [rbp-18h]
  __int128 v49; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v50; // [rsp+100h] [rbp+0h]
  _QWORD v51[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v52; // [rsp+120h] [rbp+20h] BYREF
  __int128 v53; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v54; // [rsp+140h] [rbp+40h]
  char *v55; // [rsp+148h] [rbp+48h]
  __int128 v56; // [rsp+150h] [rbp+50h] BYREF
  char v57[8]; // [rsp+160h] [rbp+60h] BYREF
  std::_Ref_count_base *v58; // [rsp+168h] [rbp+68h]
  char v59[8]; // [rsp+170h] [rbp+70h] BYREF
  int v60; // [rsp+178h] [rbp+78h]
  char v61[16]; // [rsp+180h] [rbp+80h] BYREF
  char v62[16]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v63; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  _BYTE v66[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v67[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  char Buffer[32]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v4 = (char *)operator new(0x48uLL);
  v38 = v4;
  *(_OWORD *)v4 = 0LL;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::InlineMetricEventSettings>::`vftable';
  v5 = v4 + 16;
  std::_Construct_in_place<Microsoft::Diagnostics::InlineMetricEventSettings,>(v4 + 16);
  v54 = v4 + 16;
  v55 = v4;
  v6 = (__int64 *)((char *)this + 16);
  v51[0] = L"data";
  v51[1] = 4LL;
  *(_QWORD *)&v50 = (char *)this + 16;
  DWORD2(v50) = 0;
  v56 = v50;
  JsonBuilder::find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
    (_DWORD)this + 16,
    (unsigned int)&v44,
    (unsigned int)&v56,
    (unsigned int)v51,
    (__int64)&off_180382540);
  if ( !v45 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52616LL,
      v34);
  if ( *(_BYTE *)(*v44 + 4LL * v45 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52615LL,
      v34);
  JsonBuilder::find<>((__int64 *)this + 2, &v42, (__int64)&v44, (__int64)&off_180382530);
  if ( DWORD2(v42) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v42 + 4LL * DWORD2(v42) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x481,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52615LL,
        v34);
    JsonIterator::begin(&v42, &v43);
    for ( i = DWORD2(v43); i != *(_DWORD *)(JsonIterator::end(&v42, v61) + 8); DWORD2(v43) = i )
    {
      v8 = (std::_Ref_count_base **)std::make_shared<Microsoft::Diagnostics::InlineDimensionDef,JsonIterator &>(
                                      v57,
                                      &v43);
      *(_OWORD *)v39 = 0LL;
      v39[0] = *v8;
      v39[1] = v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      v36 = v39;
      v9 = v5[5];
      if ( v9 == v5[6] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo> const &>(
          v5 + 4,
          v5[5],
          v39);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v9,
          v39);
        v5[5] += 16LL;
      }
      if ( v39[1] )
        std::_Ref_count_base::_Decref(v39[1]);
      if ( v58 )
        std::_Ref_count_base::_Decref(v58);
      i = JsonBuilder::NextIndex((JsonBuilder *)v43, i);
    }
    v4 = v38;
  }
  if ( !Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(this) )
  {
    JsonBuilder::find<>((__int64 *)this + 2, &v46, (__int64)&v44, (__int64)&off_180383810);
    if ( !DWORD2(v46) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x48C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52612LL,
        v34);
    if ( *(_BYTE *)(*(_QWORD *)v46 + 4LL * DWORD2(v46) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x48D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52615LL,
        v34);
    JsonIterator::begin(&v46, &v37);
    for ( j = DWORD2(v37); ; DWORD2(v37) = j )
    {
      if ( j == *(_DWORD *)(JsonIterator::end(&v46, v62) + 8) )
      {
        v32 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v5 + 32LL))(v5);
        if ( *v32 == v32[1] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x4F9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x87C52612LL,
            v34);
        v4 = v38;
        goto LABEL_83;
      }
      std::make_shared<Microsoft::Diagnostics::InlineMetricFieldInfo,JsonIterator &>(v40, &v37);
      v35[0] = 0;
      JsonBuilder::find<>(v6, &v52, (__int64)&v37, (__int64)&off_18039CD70);
      if ( DWORD2(v52) )
        break;
      JsonBuilder::find<>(v6, &v53, (__int64)&v37, (__int64)&off_18039CD60);
      if ( !DWORD2(v53) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4B2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52615LL,
          v34);
      v36 = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v53 + 4LL * DWORD2(v53), (unsigned __int64 *)&v36) )
        wil::details::in1diag3::Throw_Hr(
          v18,
          (void *)0x4B5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52615LL,
          v34);
      v19 = (char)v36;
      v13 = v40[0];
      if ( ((unsigned __int8)v36 & 1) != 0 )
      {
        LOBYTE(v11) = 2;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(
          (char *)v40[0] + 56,
          v11);
      }
      if ( (v19 & 2) != 0 )
      {
        LOBYTE(v11) = 4;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>((char *)v13 + 56, v11);
      }
      if ( (v19 & 4) != 0 )
      {
        LOBYTE(v11) = 5;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>((char *)v13 + 56, v11);
      }
      if ( (v19 & 8) != 0 )
      {
        LOBYTE(v11) = 6;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>((char *)v13 + 56, v11);
      }
      if ( (v19 & 0x10) != 0 )
        goto LABEL_45;
LABEL_48:
      JsonBuilder::find<>(v6, &v47, (__int64)&v37, (__int64)&off_18039CD50);
      if ( DWORD2(v47) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v47 + 4LL * DWORD2(v47) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x4D5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x87C52615LL,
            v34);
        JsonIterator::begin(&v47, &v49);
        JsonIterator::end(&v47, v59);
        v20 = (JsonBuilder *)v49;
        for ( k = DWORD2(v49); k != v60; DWORD2(v49) = k )
        {
          v22 = *(_QWORD *)v20 + 4LL * k;
          v63 = 0LL;
          v64 = 0LL;
          v65 = 15LL;
          LOBYTE(v63) = 0;
          v23 = *(_BYTE *)(v22 + 7);
          switch ( v23 )
          {
            case -10:
              BucketBoundary = Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<unsigned __int64>(v66);
              std::string::operator=(&v63, BucketBoundary);
              v25 = v66;
              break;
            case -9:
              v26 = Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<__int64>((int)v67);
              std::string::operator=(&v63, v26);
              v25 = v67;
              break;
            case -8:
              v27 = Microsoft::Diagnostics::ITriggerInst::CreateBucketBoundaryString<double>(Buffer);
              std::string::operator=(&v63, v27);
              v25 = Buffer;
              break;
            default:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x4E8,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                (const char *)0x87C52615LL,
                v34);
          }
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
          std::vector<std::string>::_Emplace_one_at_back<std::string>((char *)v13 + 64, &v63);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v63);
          k = JsonBuilder::NextIndex(v20, k);
        }
        v28 = (_QWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13 + 32LL))(v13);
        if ( *v28 == v28[1] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x4EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x87C52615LL,
            v34);
        LOBYTE(v28) = 7;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>((char *)v13 + 56, v28);
      }
      v29 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13 + 24LL))(v13);
      if ( (unsigned __int8)std::bitset<11>::none(v29) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52615LL,
          v34);
      *(_OWORD *)v41 = 0LL;
      v30 = v40[1];
      if ( v40[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v40[1] + 2);
        v5 = v54;
        j = DWORD2(v37);
        v30 = v40[1];
      }
      *(_OWORD *)v41 = *(_OWORD *)v40;
      v48 = v41;
      v31 = v5[2];
      if ( v31 == v5[3] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo> const &>(
          v5 + 1,
          v5[2],
          v41);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v31,
          v41);
        v5[2] += 16LL;
      }
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      j = JsonBuilder::NextIndex((JsonBuilder *)v37, j);
    }
    if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v52 + 4LL * DWORD2(v52), v35) )
      wil::details::in1diag3::Throw_Hr(
        v12,
        (void *)0x499,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52617LL,
        v34);
    switch ( v35[0] )
    {
      case 1:
        v13 = v40[0];
        LOBYTE(v11) = 4;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(
          (char *)v40[0] + 56,
          v11);
LABEL_45:
        LOBYTE(v11) = 8;
        break;
      case 2:
        v13 = v40[0];
        v14 = (char *)v40[0] + 56;
        LOBYTE(v11) = 4;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(
          (char *)v40[0] + 56,
          v11);
        LOBYTE(v15) = 8;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(v14, v15);
        LOBYTE(v16) = 5;
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(v14, v16);
        LOBYTE(v11) = 6;
        v17 = v14;
LABEL_47:
        Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::FieldAggregationMode>(v17, v11);
        goto LABEL_48;
      case 3:
        v13 = v40[0];
        LOBYTE(v11) = 2;
        break;
      default:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4AB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52617LL,
          v34);
    }
    v17 = (char *)v13 + 56;
    goto LABEL_47;
  }
LABEL_83:
  *a2 = v5;
  a2[1] = v4;
  return a2;
}
