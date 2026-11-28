/*
 * XREFs of ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBF28
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x18023AD4C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeXboxUsers(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rsi
  JsonBuilder *v7; // rbx
  unsigned int Index; // edi
  __int128 v9; // xmm6
  int v10; // [rsp+28h] [rbp-49h]
  __int128 v11; // [rsp+38h] [rbp-39h] BYREF
  JsonBuilder *v12[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v13; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-9h] BYREF
  int v15; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)&v11 = L"xbu";
  *((_QWORD *)&v11 + 1) = 3LL;
  result = JsonBuilder::find<>(a2, (__int64)v12, a3, (__int64)&v11);
  if ( LODWORD(v12[1]) )
  {
    v6 = LODWORD(v12[1]);
    v7 = v12[0];
    if ( *(_BYTE *)(*(_QWORD *)v12[0] + 4LL * LODWORD(v12[1]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v10);
    Index = 0;
    if ( *((_DWORD *)v12[0] + 2) )
      Index = JsonBuilder::NextIndex(
                v12[0],
                LODWORD(v12[1])
              + ((2 * (*(_DWORD *)(*(_QWORD *)v12[0] + 4LL * LODWORD(v12[1]) + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v11 = v7;
    for ( DWORD2(v11) = Index; ; DWORD2(v11) = Index )
    {
      result = 0LL;
      if ( *((_DWORD *)v7 + 2) && *(_BYTE *)(*(_QWORD *)v7 + 4 * v6 + 7) >= 0xFEu )
        result = JsonBuilder::NextIndex(v7, *(_DWORD *)(*(_QWORD *)v7 + 4 * v6 + 8));
      if ( Index == (_DWORD)result )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * Index + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x783,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v10);
      std::wstring::wstring(v14);
      v15 = 0;
      *(_OWORD *)v12 = *(_OWORD *)&off_1803954F0;
      v9 = v11;
      v13 = v11;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, v12, 0, (__int64)v14);
      v13 = *(_OWORD *)&off_180395500;
      *(_OWORD *)v12 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)v12,
        &v13,
        0LL,
        &v15);
      std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring,unsigned long &>(a1 + 520, v14, &v15);
      std::wstring::_Tidy_deallocate((__int64)v14);
      Index = JsonBuilder::NextIndex(v7, Index);
    }
  }
  return result;
}
