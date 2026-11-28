/*
 * XREFs of ?_Tidy@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAXXZ @ 0x1801DFB9C
 * Callers:
 *     ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x1801DFB6C (--1-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@std@@.c)
 * Callees:
 *     ?_Reset_map@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18024D7D8 (-_Reset_map@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$ch.c)
 */

__int64 __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::_Tidy(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v2; // rax

  while ( 1 )
  {
    result = a1[4];
    if ( !result )
      break;
    v2 = result - 1;
    a1[4] = v2;
    if ( !v2 )
      a1[3] = 0LL;
  }
  if ( a1[1] )
    return std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::_Reset_map(a1);
  return result;
}
