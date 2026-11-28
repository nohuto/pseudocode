/*
 * XREFs of ??1?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18059B978
 * Callers:
 *     ??1State@TODWorkQueue@@QEAA@XZ @ 0x18059BA28 (--1State@TODWorkQueue@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18059CCA0 (-_Tidy@-$deque@V-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@V-$allo.c)
 */

void __fastcall std::deque<std::unique_ptr<ITODWorkItem>>::~deque<std::unique_ptr<ITODWorkItem>>(void **a1)
{
  void *v2; // rcx

  std::deque<std::unique_ptr<ITODWorkItem>>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
