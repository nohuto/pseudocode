/*
 * XREFs of PoFxActivateDevice
 * Callers:
 *     PiProcessResourceRequirementsChanged
 *     PnpPoFxActivateDevice
 *     PopFxUpdateVetoMaskWork
 *     PopIssueDirectedPowerTransition
 * Callees:
 *     PopFxActivateDevice
 */

void __fastcall PoFxActivateDevice(__int64 a1)
{
  PopFxActivateDevice(a1, 0);
}
