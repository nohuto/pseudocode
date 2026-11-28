/*
 * XREFs of ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180040CF0
 * Callers:
 *     ??1?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180167D78 (--1-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x1800550B8 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 */

void __fastcall std::deque<std::wstring>::_Tidy(_QWORD *a1)
{
  void **v2; // rdi
  _QWORD *v3; // r14
  __int64 v4; // rsi
  void *v5; // rcx

  while ( a1[4] )
    std::deque<std::wstring>::pop_back(a1);
  v2 = (void **)(a1 + 1);
  v3 = a1 + 1;
  if ( a1[1] )
  {
    v4 = a1[2];
    if ( v4 )
    {
      do
      {
        --v4;
        v5 = (void *)*((_QWORD *)*v2 + v4);
        if ( v5 )
          std::_Deallocate<16,0>(v5, 0x20uLL);
      }
      while ( v4 );
      v3 = a1 + 1;
    }
    std::_Deallocate<16,0>(*v2, 8LL * a1[2]);
  }
  a1[2] = 0LL;
  *v3 = 0LL;
}
