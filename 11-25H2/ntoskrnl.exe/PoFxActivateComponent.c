/*
 * XREFs of PoFxActivateComponent
 * Callers:
 *     DifPoFxActivateComponentWrapper
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxRegisterDebugger
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevice
 *     PopFxUnregisterDevice
 * Callees:
 *     PopFxActivateComponent
 *     PopFxBugCheck
 */

void PoFxActivateComponent(POHANDLE Handle, ULONG Component, ULONG Flags)
{
  __int64 v3; // r8

  v3 = Flags & 0xFFFFFFF7;
  if ( (v3 & 1) != 0 && KeGetCurrentIrql() >= 2u )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 0LL);
  }
  if ( (v3 & 3) == 3 )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 1uLL);
  }
  if ( Component >= *((_DWORD *)Handle + 217) )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 2uLL);
  }
  PopFxActivateComponent((__int64)Handle, *(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * Component), v3, 0);
}
