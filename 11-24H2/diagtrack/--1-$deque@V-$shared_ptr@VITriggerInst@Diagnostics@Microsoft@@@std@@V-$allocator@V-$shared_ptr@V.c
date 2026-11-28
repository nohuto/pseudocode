/*
 * XREFs of ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180182D78
 * Callers:
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC8E8 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$0 @ 0x180377260 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180182DA4 (-_Tidy@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        char **a1)
{
  char *v2; // rcx

  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
