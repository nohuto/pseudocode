/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18034D510
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034BDF0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18016A2F4 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Find_vectorized@$$CBJJ@std@@YAPEBJQEBJ0J@Z @ 0x18027DBF0 (--$_Find_vectorized@$$CBJJ@std@@YAPEBJQEBJ0J@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(__int64 a1, _QWORD *a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __m128i *v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // r14
  unsigned int v12; // eax
  __m128i *v13; // rax
  __m128i v15; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-20h] BYREF

  v18[2] = a2;
  v4 = (_WORD *)*std::wstring::end(a2, &v15);
  v5 = a2;
  if ( a2[3] > 7uLL )
    v5 = (_WORD *)*a2;
  while ( v5 != v4 )
  {
    if ( *v5 == 124 )
      *v5 = 44;
    ++v5;
  }
  v15.m128i_i64[0] = (__int64)L",";
  v15.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L",");
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v18);
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v16, &v17, &v15);
  v9 = *(__m128i **)a1;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2 )
  {
    v10 = (_QWORD *)v16[0];
    v11 = (_QWORD *)v16[1];
    while ( v10 != v11 )
    {
      if ( v10[2] )
      {
        v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v10, v6, v7, v8);
        v13 = (__m128i *)std::_Find_vectorized<long const,long>(v9, *(const __m128i **)(a1 + 8), v12);
        if ( v13 != *(__m128i **)(a1 + 8) )
        {
          v7 = v9->m128i_u32[0];
          v6 = v13->m128i_u32[0];
          v9->m128i_i32[0] = v6;
          v13->m128i_i32[0] = v7;
          v9 = (__m128i *)((char *)v9 + 4);
        }
      }
      v10 += 4;
    }
  }
  std::vector<std::wstring>::_Tidy(v16);
  return std::wstring::_Tidy_deallocate((__int64)a2);
}
