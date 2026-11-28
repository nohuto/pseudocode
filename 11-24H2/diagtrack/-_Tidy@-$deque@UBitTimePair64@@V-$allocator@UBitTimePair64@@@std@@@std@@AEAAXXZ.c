/*
 * XREFs of ?_Tidy@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ @ 0x18012BE08
 * Callers:
 *     ??1?$_Tidy_guard@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801817A0 (--1-$_Tidy_guard@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostic.c)
 *     ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x1801817C0 (--1-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ.c)
 *     ?StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026B538 (-StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<BitTimePair64>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  char **v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // rsi
  char *v7; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = v2 - 1;
    a1[4] = v3;
    if ( !v3 )
      a1[3] = 0LL;
  }
  v4 = (char **)(a1 + 1);
  v5 = a1 + 1;
  if ( a1[1] )
  {
    v6 = a1[2];
    if ( v6 )
    {
      do
      {
        --v6;
        v7 = *(char **)&(*v4)[8 * v6];
        if ( v7 )
          std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x10);
      }
      while ( v6 );
      v5 = a1 + 1;
    }
    std::_Deallocate<16,0>(*v4, (const struct std::nothrow_t *)(8LL * a1[2]));
  }
  a1[2] = 0LL;
  *v5 = 0LL;
}
