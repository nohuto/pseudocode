/*
 * XREFs of HalpInterruptSendIpiToPhysicalTarget
 * Callers:
 *     HalpBlkPoReadPerfIoPort
 *     HalpBlkPoReadPerfMsr
 *     HalpBlkPoRegisterIdleState
 *     HalpBlkPoWritePerfIoPort
 *     HalpBlkPoWritePerfMsr
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 */

__int64 HalpInterruptSendIpiToPhysicalTarget()
{
  bool v0; // bl
  __int64 result; // rax

  v0 = HalpDisableInterrupts();
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
  if ( v0 )
  {
    _enable();
  }
  return result;
}
