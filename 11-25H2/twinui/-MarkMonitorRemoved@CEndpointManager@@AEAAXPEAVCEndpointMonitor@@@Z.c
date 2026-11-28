/*
 * XREFs of ?MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z @ 0x180370BD0
 * Callers:
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x180370CE0 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180370D80 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEndpointManager::MarkMonitorRemoved(CEndpointManager *this, struct CEndpointMonitor *a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 32LL))(*((_QWORD *)a2 + 3));
  *((_BYTE *)a2 + 8) = 1;
}
