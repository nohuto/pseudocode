/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180163334
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18018FD34 (--$_Emplace_reallocate@AEBV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1801A39B8 (--$_Emplace_reallocate@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180163398 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@s.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  signed __int64 v5; // r8

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 - (char *)a3;
    do
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *v3 = *(_QWORD *)((char *)v3 + v5);
      v3[1] = *(_QWORD *)((char *)v3 + v5 + 8);
      *(_QWORD *)((char *)v3 + v5) = 0LL;
      *(_QWORD *)((char *)v3 + v5 + 8) = 0LL;
      v3 += 2;
    }
    while ( (char *)v3 + v5 != a2 );
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(v3, v3);
  return v3;
}
