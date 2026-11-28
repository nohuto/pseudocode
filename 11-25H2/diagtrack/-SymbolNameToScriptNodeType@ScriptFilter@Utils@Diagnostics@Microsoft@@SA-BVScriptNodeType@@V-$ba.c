/*
 * XREFs of ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014068C
 * Callers:
 *     ??$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YAXAEAVFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18018B3E8 (--$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x18005ECDC (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::SymbolNameToScriptNodeType(__int64 a1, __m128i *a2)
{
  unsigned int i; // ebx
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( i = 0; ; ++i )
  {
    if ( i >= 0x15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL,
        v9);
    v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v6 = v5;
    v7 = (unsigned __int64)*(&Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames + 2 * i + 1);
    if ( v5 >= v7 )
      v6 = (unsigned __int64)*(&Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames + 2 * i + 1);
    if ( !(unsigned int)_o__wcsnicmp(
                          (&Microsoft::Diagnostics::Utils::ScriptFilter::k_symbolNames)[2 * i],
                          a2->m128i_i64[0],
                          v6)
      && (_DWORD)v7 == (_DWORD)v5 )
    {
      break;
    }
  }
  ScriptNodeType::_from_integral(a1, i);
  return a1;
}
