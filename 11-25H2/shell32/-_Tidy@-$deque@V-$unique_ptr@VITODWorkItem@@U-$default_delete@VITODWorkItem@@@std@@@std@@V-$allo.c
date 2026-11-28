/*
 * XREFs of ?_Tidy@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18059CCA0
 * Callers:
 *     ??1?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18059B978 (--1-$deque@V-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@V-$allocato.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18059CD78 (-pop_back@-$deque@V-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@V-$a.c)
 */

void __fastcall std::deque<std::unique_ptr<ITODWorkItem>>::_Tidy(_QWORD *a1)
{
  void **v2; // rdi
  _QWORD *v3; // r14
  __int64 v4; // rsi
  void *v5; // rcx

  while ( a1[4] )
    std::deque<std::unique_ptr<ITODWorkItem>>::pop_back(a1);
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
          std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x10);
      }
      while ( v4 );
      v3 = a1 + 1;
    }
    std::_Deallocate<16,0>(*v2, (const struct std::nothrow_t *)(8LL * a1[2]));
  }
  a1[2] = 0LL;
  *v3 = 0LL;
}
