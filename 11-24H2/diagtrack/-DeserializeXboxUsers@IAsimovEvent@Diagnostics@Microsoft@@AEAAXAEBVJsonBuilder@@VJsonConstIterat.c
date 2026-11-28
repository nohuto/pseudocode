/*
 * XREFs of ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015D26C
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D68 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x1801810EC (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801DC3D0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$v.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeXboxUsers(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 *v6; // rdi
  JsonBuilder *v7; // r14
  unsigned int i; // ebx
  __int128 v9; // xmm6
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // [rsp+28h] [rbp-79h]
  int v13; // [rsp+30h] [rbp-71h]
  JsonBuilder *v14[2]; // [rsp+38h] [rbp-69h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-51h]
  __int128 v17; // [rsp+58h] [rbp-49h] BYREF
  __int128 v18; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-29h] BYREF
  int v20; // [rsp+80h] [rbp-21h]
  __m128i v21; // [rsp+88h] [rbp-19h] BYREF
  __int64 v22; // [rsp+98h] [rbp-9h]
  __int64 v23; // [rsp+A0h] [rbp-1h]
  int v24; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v14[0] = (JsonBuilder *)L"xbu";
  v14[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v15, a3, (__int64)v14);
  result = v16;
  if ( v16 )
  {
    v6 = v15;
    if ( *(_BYTE *)(*v15 + 4LL * v16 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x774,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v12);
    JsonBuilder::cbegin(v15, (__int64)v14, (__int64)&v15);
    v7 = v14[0];
    for ( i = (unsigned int)v14[1]; ; LODWORD(v14[1]) = i )
    {
      result = JsonBuilder::cend(v6, (__int64)v19, (__int64)&v15);
      if ( i == v20 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x778,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v12);
      v21 = 0LL;
      v22 = 0LL;
      v23 = 7LL;
      v21.m128i_i16[0] = 0;
      v24 = 0;
      v17 = *(_OWORD *)&off_180385EB8;
      v9 = *(_OWORD *)v14;
      v18 = *(_OWORD *)v14;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v18, &v17, 0, &v21);
      v18 = *(_OWORD *)&off_180385EC8;
      v17 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)&v17,
        &v18,
        0,
        &v24);
      v10 = a1 + 520;
      v11 = *(_QWORD *)(a1 + 528);
      if ( v11 == *(_QWORD *)(a1 + 536) )
      {
        std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring,unsigned long &>(
          v10,
          v11,
          &v21,
          &v24,
          v12,
          v13,
          v14[0],
          v14[1]);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
          v10,
          v11,
          &v21,
          &v24);
        *(_QWORD *)(a1 + 528) += 40LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v21);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}
