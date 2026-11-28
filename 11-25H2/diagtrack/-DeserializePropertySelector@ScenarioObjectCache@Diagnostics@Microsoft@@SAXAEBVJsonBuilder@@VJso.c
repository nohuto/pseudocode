/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18C0
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BFE50 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C1F10 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012E130 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Construct_in_place@UPropertyKey@Diagnostics@Microsoft@@U123@@std@@YAXAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180290AF8 (--$_Construct_in_place@UPropertyKey@Diagnostics@Microsoft@@U123@@std@@YAXAEAUPropertyKey@Diagnos.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180291030 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     ??$_Reallocate@$0A@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x180291148 (--$_Reallocate@$0A@@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r14
  __int64 v5; // r12
  JsonBuilder *v6; // rbx
  int v7; // r10d
  unsigned int Index; // eax
  __int64 v9; // r9
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 result; // rax
  __int64 v15; // rcx
  JsonBuilder *v16; // r13
  unsigned int j; // r14d
  __int64 v18; // r15
  __int64 v19; // rcx
  __int128 v20; // xmm6
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rax
  wil::details::in1diag3 *v24; // r10
  __int64 v25; // rcx
  JsonBuilder *v26[2]; // [rsp+20h] [rbp-B1h] BYREF
  _QWORD v27[3]; // [rsp+30h] [rbp-A1h] BYREF
  JsonBuilder *v28; // [rsp+48h] [rbp-89h] BYREF
  unsigned int i; // [rsp+50h] [rbp-81h]
  __int128 v30; // [rsp+58h] [rbp-79h]
  void *v31; // [rsp+68h] [rbp-69h]
  unsigned __int64 v32; // [rsp+70h] [rbp-61h]
  _BYTE v33[8]; // [rsp+78h] [rbp-59h] BYREF
  int v34; // [rsp+80h] [rbp-51h]
  __int128 v35; // [rsp+88h] [rbp-49h] BYREF
  __int64 v36; // [rsp+98h] [rbp-39h]
  __int64 v37; // [rsp+A0h] [rbp-31h]
  __int64 v38; // [rsp+A8h] [rbp-29h]
  _OWORD v39[2]; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v26[1] = (JsonBuilder *)L"ps";
  v27[0] = 2LL;
  JsonBuilder::find<>(a1, (__int64)&v28, a2, (__int64)&v26[1]);
  v4 = i;
  if ( !i )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x398,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      (int)v26[1]);
  v5 = i;
  v6 = v28;
  if ( *(_BYTE *)(*(_QWORD *)v28 + 4LL * i + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x399,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      (int)v26[1]);
  if ( *((_DWORD *)v28 + 2) )
  {
    JsonBuilder::NextIndex(v28, *(_DWORD *)(*(_QWORD *)v28 + 4LL * i + 8));
    Index = JsonBuilder::NextIndex(v6, (unsigned int)v4 + ((2 * (*(_DWORD *)(v9 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2));
  }
  else
  {
    v7 = 0;
    Index = 0;
  }
  v26[1] = v6;
  LODWORD(v27[0]) = Index;
  v10 = 0LL;
  v11 = Index;
  while ( Index != v7 )
  {
    Index = JsonBuilder::NextIndex(v26[1], v11);
    v11 = Index;
  }
  v12 = v10 - 0x3333333333333333LL * ((__int64)(a3[1] - *a3) >> 3);
  v27[1] = v12;
  if ( v12 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3[2] - *a3) >> 3) )
  {
    if ( v12 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate<0>(a3, &v27[1]);
  }
  v13 = 0;
  if ( *((_DWORD *)v6 + 2) && *(_BYTE *)(*(_QWORD *)v6 + 4 * v4 + 7) >= 0xFEu )
    v13 = JsonBuilder::NextIndex(
            v6,
            (unsigned int)v4 + ((2 * (*(_DWORD *)(*(_QWORD *)v6 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2));
  v28 = v6;
  for ( i = v13; ; i = v13 )
  {
    result = 0LL;
    if ( *((_DWORD *)v6 + 2) && *(_BYTE *)(*(_QWORD *)v6 + 4 * v5 + 7) >= 0xFEu )
      result = JsonBuilder::NextIndex(v6, *(_DWORD *)(*(_QWORD *)v6 + 4 * v5 + 8));
    if ( v13 == (_DWORD)result )
      break;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * v13 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v26[1]);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(v35) = 0;
    v38 = -1LL;
    JsonBuilder::cbegin((__int64 *)v6, (__int64)&v26[1], (__int64)&v28);
    JsonBuilder::cend(v15, v33, &v28);
    v16 = v26[1];
    for ( j = v27[0]; j != v34; LODWORD(v27[0]) = j )
    {
      v18 = *(_QWORD *)v16 + 4LL * j;
      v19 = *(_DWORD *)(v18 + 4) & 0xFFFFFF;
      *(_QWORD *)&v30 = v18 + 12;
      *((_QWORD *)&v30 + 1) = v19;
      *(_OWORD *)&v27[1] = *(_OWORD *)&off_180384FC0;
      v20 = v30;
      v39[0] = v30;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v39, &v27[1]) )
      {
        v39[0] = *(_OWORD *)&off_18039BD70;
        *(_OWORD *)&v27[1] = v20;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27[1], v39) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3B4,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            (int)v26[1]);
        v27[1] = 0LL;
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(v18, &v27[1]) )
          wil::details::in1diag3::Throw_Hr(
            v24,
            (void *)0x3AF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            (int)v26[1]);
        v38 = v27[1];
      }
      else
      {
        if ( *(_BYTE *)(v18 + 7) == 0xF5 )
        {
          LODWORD(v27[1]) = 0;
          v31 = JsonValue::Data((JsonValue *)v18, (unsigned int *)&v27[1]);
          v32 = (unsigned __int64)LODWORD(v27[1]) >> 1;
          v21 = 0;
          v22 = (__int64)v31;
        }
        else
        {
          v22 = 0LL;
          v21 = 1;
        }
        if ( v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3A9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            (int)v26[1]);
        v23 = std::wstring::wstring((__int64)v39, v22);
        std::wstring::operator=((__int64)&v35, v23);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      }
      j = JsonBuilder::NextIndex(v16, j);
    }
    v25 = a3[1];
    if ( v25 == a3[2] )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        a3,
        a3[1],
        &v35);
    }
    else
    {
      std::_Construct_in_place<Microsoft::Diagnostics::PropertyKey,Microsoft::Diagnostics::PropertyKey>(v25, &v35);
      a3[1] += 40LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
    v13 = JsonBuilder::NextIndex(v6, v13);
  }
  return result;
}
