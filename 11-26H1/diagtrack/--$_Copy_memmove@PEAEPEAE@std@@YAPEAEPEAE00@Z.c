/*
 * XREFs of ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1800AB87C
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800AB7A0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x1800AB840 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 *     ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1801FBA98 (--$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180331530 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Copy_memmove<unsigned char *,unsigned char *>(void *a1, __int64 a2, void *a3)
{
  return std::_Copy_memmove_tail<enum gsl::byte *>(a1, a3);
}
