/*
 * XREFs of HandleFdoDeviceUsageNotification @ 0x14002317C
 * Callers:
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 * Callees:
 *     TerminateIdleTimer @ 0x140027BE0 (TerminateIdleTimer.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

__int64 __fastcall HandleFdoDeviceUsageNotification(__int64 a1, _IRP *a2)
{
  unsigned int Options; // ebx
  BOOLEAN v4; // al
  unsigned int v5; // esi
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // edx
  unsigned int v9; // edx

  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  v4 = IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(a1 + 40), a2);
  v5 = v4 == 0 ? 0xC0000001 : 0;
  v6 = Options - 1;
  if ( v4 )
  {
    if ( v6 <= 2 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v8 = *(_DWORD *)(v7 + 48);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL) & 0x2000) != 0 )
        v9 = v8 | 0x2000;
      else
        v9 = v8 & 0xFFFFDFFF;
      *(_DWORD *)(v7 + 48) = v9;
    }
    if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && !*(_BYTE *)(a1 + 1384) )
    {
      *(_BYTE *)(a1 + 1384) = 1;
      TerminateIdleTimer(a1);
      KeFlushQueuedDpcs();
      WaitForSignal((PVOID)(a1 + 768));
      WaitForSignal((PVOID)(a1 + 872));
      WaitForSignal((PVOID)(a1 + 960));
    }
  }
  return v5;
}
