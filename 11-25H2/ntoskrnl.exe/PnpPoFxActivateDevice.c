/*
 * XREFs of PnpPoFxActivateDevice
 * Callers:
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PiProcessQueryDeviceState
 *     PnpDeleteLockedDeviceNode
 *     PnpQueryStopDeviceNode
 * Callees:
 *     PnpMapActivatingDeviceNodeToThread
 *     PnpUnmapActivatingDeviceNodeToThread
 *     PoFxActivateDevice
 */

void __fastcall PnpPoFxActivateDevice(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbx

  CurrentThread = KeGetCurrentThread();
  PnpMapActivatingDeviceNodeToThread(a1, (__int64)CurrentThread);
  PoFxActivateDevice(*(_QWORD *)(a1 + 32));
  PnpUnmapActivatingDeviceNodeToThread((__int64)CurrentThread);
  *(_DWORD *)(a1 + 704) |= a2;
}
