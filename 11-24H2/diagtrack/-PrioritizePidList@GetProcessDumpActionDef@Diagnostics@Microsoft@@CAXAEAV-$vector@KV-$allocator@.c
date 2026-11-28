/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1803380C8
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180336958 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180074790 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800996F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?begin@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18011CE0C (-begin@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180122CA8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     __std_find_trivial_4 @ 0x18019D6D0 (__std_find_trivial_4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(__int64 a1, char *a2)
{
  _WORD *i; // rcx
  _WORD *v5; // r8
  __m128i *v6; // rbx
  char *v7; // r14
  char *j; // rdi
  unsigned int v9; // eax
  __m128i *trivial_4; // rax
  __int32 v11; // r8d
  __m128i v12; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  char *v14[6]; // [rsp+40h] [rbp-40h] BYREF

  v14[5] = a2;
  std::wstring::end((__int64)a2);
  for ( i = (_WORD *)*std::wstring::begin((__int64)a2); i != v5; ++i )
  {
    if ( *i == 124 )
      *i = 44;
  }
  v12.m128i_i64[0] = (__int64)L",";
  v12.m128i_i64[1] = 1LL;
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2);
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>((__int64 *)v14, (__int64 *)&v13, &v12);
  v6 = *(__m128i **)a1;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2 )
  {
    v7 = v14[1];
    for ( j = v14[0]; j != v7; j += 32 )
    {
      if ( *((_QWORD *)j + 2) )
      {
        v9 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64)j);
        trivial_4 = (__m128i *)_std_find_trivial_4(v6, *(const __m128i **)(a1 + 8), v9);
        if ( trivial_4 != *(__m128i **)(a1 + 8) )
        {
          v11 = v6->m128i_i32[0];
          v6->m128i_i32[0] = trivial_4->m128i_i32[0];
          trivial_4->m128i_i32[0] = v11;
          v6 = (__m128i *)((char *)v6 + 4);
        }
      }
    }
  }
  std::vector<std::wstring>::_Tidy(v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a2);
}
