/*
 * XREFs of DpiAcpiIsLidOpen
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     <none>
 */

bool DpiAcpiIsLidOpen()
{
  return _InterlockedCompareExchange(&dword_14016C5A8, 0, 0) == 0;
}
