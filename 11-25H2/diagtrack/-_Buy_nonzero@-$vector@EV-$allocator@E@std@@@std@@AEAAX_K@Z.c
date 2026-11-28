/*
 * XREFs of ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180127040
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBV?$allocator@E@1@@Z @ 0x180126FE0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBV-$allocator@E@1@@Z.c)
 *     ??$_Construct_n@AEBQEAEAEBQEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBQEAE1@Z @ 0x18018D3DC (--$_Construct_n@AEBQEAEAEBQEAE@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBQEAE1@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180315E68 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D6D90 (--$_Allocate_at_least_helper@V-$allocator@E@std@@@std@@YAPEAEAEAV-$allocator@E@0@AEA_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned char>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<unsigned char>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = a2 + v4;
  a1[2] = result;
  return result;
}
