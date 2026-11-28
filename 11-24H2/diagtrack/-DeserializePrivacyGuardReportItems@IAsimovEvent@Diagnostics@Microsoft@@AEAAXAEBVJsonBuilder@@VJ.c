/*
 * XREFs of ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015CD38
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D68 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152390 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@std@@YAXAEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x1801851E0 (--$_Construct_in_place@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@std@@YAXAEAUPrivacyG.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801DC2C0 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 *     ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801DC700 (--$make_shared@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std@@YA-AV-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializePrivacyGuardReportItems(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 *v6; // rdi
  JsonBuilder *v7; // r14
  unsigned int i; // ebx
  __int128 v9; // xmm6
  __int64 v10; // rcx
  int v11; // [rsp+28h] [rbp-E0h]
  JsonBuilder *v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-B8h]
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v17[4]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v18; // [rsp+88h] [rbp-80h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h]
  __m128i v20; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-48h]
  __int64 v23; // [rsp+C8h] [rbp-40h] BYREF
  int v24; // [rsp+D0h] [rbp-38h]
  __m128i v25; // [rsp+D8h] [rbp-30h]
  __int128 v26; // [rsp+E8h] [rbp-20h]
  _BYTE v27[16]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v12[0] = (JsonBuilder *)L"pgris";
  v12[1] = (JsonBuilder *)5;
  JsonBuilder::find<>(a2, (__int64)&v13, a3, (__int64)v12);
  result = v14;
  if ( v14 )
  {
    v6 = v13;
    if ( *(_BYTE *)(*v13 + 4LL * v14 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v11);
    JsonBuilder::cbegin(v13, (__int64)v12, (__int64)&v13);
    v7 = v12[0];
    for ( i = (unsigned int)v12[1]; ; LODWORD(v12[1]) = i )
    {
      result = JsonBuilder::cend(v6, (__int64)v17, (__int64)&v13);
      if ( i == v17[2] )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7B7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v11);
      v18 = 0LL;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      v18.m128i_i16[0] = 0;
      v15 = *(_OWORD *)&off_18039B0A0;
      v9 = *(_OWORD *)v12;
      v16 = *(_OWORD *)v12;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v16, &v15, 0, &v18);
      v20 = 0LL;
      v21 = 0LL;
      v22 = 7LL;
      v20.m128i_i16[0] = 0;
      v16 = *(_OWORD *)&off_180382E40;
      v15 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v15, &v16, 0, &v20);
      v23 = a1 + 16;
      v24 = 0;
      v25 = v18;
      v26 = v19;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      v18.m128i_i16[0] = 0;
      std::make_shared<std::wstring,std::wstring>(v27, &v20);
      v10 = *(_QWORD *)(a1 + 600);
      if ( v10 == *(_QWORD *)(a1 + 608) )
      {
        std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
          a1 + 592,
          *(_QWORD *)(a1 + 600),
          &v23);
      }
      else
      {
        std::_Construct_in_place<Microsoft::Diagnostics::PrivacyGuardReportItem,Microsoft::Diagnostics::PrivacyGuardReportItem>(
          v10,
          &v23);
        *(_QWORD *)(a1 + 600) += 64LL;
      }
      Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem((Microsoft::Diagnostics::PrivacyGuardReportItem *)&v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}
