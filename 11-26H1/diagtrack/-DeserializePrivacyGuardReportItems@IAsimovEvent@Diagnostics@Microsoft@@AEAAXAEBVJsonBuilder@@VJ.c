/*
 * XREFs of ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F8F0
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2B58 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801A2BF4 (--$make_shared@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std@@YA-AV-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801E3938 (--0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18023AB94 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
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
  int v10; // [rsp+28h] [rbp-E0h]
  JsonBuilder *v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-B8h]
  __int128 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v16[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v17[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v18[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-40h] BYREF
  int v20; // [rsp+D0h] [rbp-38h]
  _BYTE v21[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v22[16]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v11[0] = (JsonBuilder *)L"pgris";
  v11[1] = (JsonBuilder *)5;
  JsonBuilder::find<>(a2, (__int64)&v12, a3, (__int64)v11);
  result = v13;
  if ( v13 )
  {
    v6 = v12;
    if ( *(_BYTE *)(*v12 + 4LL * v13 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7BE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v10);
    JsonBuilder::cbegin(v12, (__int64)v11, (__int64)&v12);
    v7 = v11[0];
    for ( i = (unsigned int)v11[1]; ; LODWORD(v11[1]) = i )
    {
      result = JsonBuilder::cend(v6, (__int64)v16, (__int64)&v12);
      if ( i == v16[2] )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7C2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v10);
      std::wstring::wstring(v18);
      v14 = *(_OWORD *)&off_1803A9900;
      v9 = *(_OWORD *)v11;
      v15 = *(_OWORD *)v11;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v15, &v14, 0, (__int64)v18);
      std::wstring::wstring(v17);
      v15 = *(_OWORD *)&off_180390B48;
      v14 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &v15, 0, (__int64)v17);
      v19 = a1 + 16;
      v20 = 0;
      std::wstring::wstring((__int64)v21, (__int64)v18);
      std::make_shared<std::wstring,std::wstring>(v22, v17);
      if ( *(_QWORD *)(a1 + 600) == *(_QWORD *)(a1 + 608) )
      {
        std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
          a1 + 592,
          *(_QWORD *)(a1 + 600),
          &v19);
      }
      else
      {
        Microsoft::Diagnostics::PrivacyGuardReportItem::PrivacyGuardReportItem(*(_QWORD *)(a1 + 600), &v19);
        *(_QWORD *)(a1 + 600) += 64LL;
      }
      Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem((Microsoft::Diagnostics::PrivacyGuardReportItem *)&v19);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v18);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}
