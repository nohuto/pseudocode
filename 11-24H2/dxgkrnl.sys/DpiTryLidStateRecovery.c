/*
 * XREFs of DpiTryLidStateRecovery
 * Callers:
 *     ?TryRecovery@DISPLAYSTATECHECKER@@QEAAXXZ
 * Callees:
 *     DpiAcpiCallAcpiEventHandler
 */

bool DpiTryLidStateRecovery()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  return (int)DpiAcpiCallAcpiEventHandler(g_pDeviceObject, 2, 4u, (__int64)&v1) >= 0;
}
