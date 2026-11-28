/*
 * XREFs of ?_Tidy@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ @ 0x1800C6FFC
 * Callers:
 *     ?StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7038 (-StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x1801FAD00 (--1-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801FC350 (--1-$_Tidy_guard@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostic.c)
 * Callees:
 *     ?_Reset_map@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1802363A8 (-_Reset_map@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micr.c)
 */

__int64 __fastcall std::deque<BitTimePair64>::_Tidy(_QWORD *a1)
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
    return std::deque<Microsoft::Diagnostics::IdleSample>::_Reset_map(a1);
  return result;
}
