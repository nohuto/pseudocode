/*
 * XREFs of ExpressBridgeWaitOnLinkRetrain @ 0x14001FA40
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain @ 0x140008098 (ExpressBridgeTriggerLinkRetrain.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall ExpressBridgeWaitOnLinkRetrain(__int64 a1)
{
  unsigned __int8 *v1; // rsi
  __int64 v2; // rdx
  unsigned int v3; // ebx
  KIRQL CurrentIrql; // al
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v1 = (unsigned __int8 *)(a1 + 2376);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  while ( 1 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 104LL),
      *(_DWORD *)(v2 + 8),
      v1,
      *(unsigned __int8 *)(v2 + 929) + 18,
      2u);
    if ( (*(_WORD *)(a1 + 2376) & 0x800) == 0 )
      return 1;
    CurrentIrql = KeGetCurrentIrql();
    v6 = *(_QWORD *)(a1 + 8);
    if ( CurrentIrql )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(v6 + 1032))(*(_QWORD *)(v6 + 1040), 100LL);
    }
    else
    {
      v8 = 100LL;
      (*(void (__fastcall **)(_QWORD, __int64 *))(v6 + 1024))(*(_QWORD *)(v6 + 1040), &v8);
    }
    v3 += 100;
    if ( v3 >= 0x258 )
      break;
    v2 = *(_QWORD *)(a1 + 8);
  }
  return 0;
}
