/*
 * XREFs of ??$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180052A04
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180052914 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2B8C (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSequenceImpl<wchar_t>(
        __int64 *a1,
        unsigned __int16 **a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int16 *v4; // r12
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rdx
  unsigned __int16 *v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r14
  unsigned __int16 *i; // rbp
  unsigned int v13; // ebx
  int v14; // edi
  unsigned __int16 *v17; // [rsp+50h] [rbp+8h]

  v3 = a1[1];
  if ( a3 >= v3 )
    return -1LL;
  v4 = *a2;
  v5 = *a1;
  v6 = *a1 + 2 * v3;
  v7 = *a1 + 2 * a3;
  v8 = (__int64)a2[1];
  v9 = &v4[v8];
  v10 = (v8 * 2) >> 1;
  v17 = v9;
  if ( (v6 - v7) >> 1 < v10 )
    return -1LL;
  v11 = v6 - 2 * v10;
LABEL_4:
  for ( i = v4; i != v9; ++i )
  {
    v13 = *(unsigned __int16 *)((char *)i + v7 - (_QWORD)v4);
    v14 = _o_tolower(*i);
    if ( (unsigned int)_o_tolower(v13) != v14 )
    {
      if ( v7 == v11 )
        return -1LL;
      v9 = v17;
      v7 += 2LL;
      goto LABEL_4;
    }
    v9 = v17;
  }
  if ( v7 == v6 )
    return -1LL;
  else
    return (v7 - v5) >> 1;
}
