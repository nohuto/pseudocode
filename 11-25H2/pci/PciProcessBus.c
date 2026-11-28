/*
 * XREFs of PciProcessBus @ 0x1400783C4
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x140018720 (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x14001A600 (PciBridgeUpdateD3Availability.c)
 *     PciBridgeFixChildrenResourceHints @ 0x140050AE0 (PciBridgeFixChildrenResourceHints.c)
 *     PciBridgeReevaluateWindows @ 0x140053158 (PciBridgeReevaluateWindows.c)
 *     PciBridgeSpreadExtraResources @ 0x140059054 (PciBridgeSpreadExtraResources.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1400785B0 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciConfigureBusNumbers @ 0x14007885C (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x140078B44 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x140078D14 (ExpressBridgeProcessMaxPayloadSize.c)
 */

void __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rdi
  struct _KEVENT *v3; // rsi
  __int64 v4; // rcx
  struct _KEVENT *v5; // rcx
  __int64 i; // rdx
  __int64 j; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 152);
    if ( v4 )
    {
      do
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 52) - 1) <= 1u )
          *(_WORD *)(v4 + 1358) |= 4u;
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
      v3 = (struct _KEVENT *)(a1 + 168);
    }
    v5 = v3;
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_23;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 52) - 1) <= 1u && (*(_BYTE *)(i + 1358) & 0x18) == 8 )
      {
        for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
        {
          if ( (unsigned __int8)(*(_BYTE *)(j + 52) - 1) <= 1u && j != i )
            *(_WORD *)(j + 1358) |= 4u;
        }
        break;
      }
    }
    v5 = (struct _KEVENT *)(a1 + 168);
  }
  KeSetEvent(v5, 0, 0);
  KeLeaveCriticalRegion();
LABEL_23:
  if ( (*(_DWORD *)(a1 + 736) & 0x80000LL) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 144);
    if ( v8 )
      PciBridgeReevaluateWindows(v8);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 && *(_QWORD *)(v2 + 1008) )
  {
    ExpressBridgeProcessMaxPayloadSize();
    ExpressBridgeProcessLinkForPowerManagement(*(_QWORD *)(v2 + 1008));
  }
  if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    PciFpbConfigureChildrenBusNumbers(a1 + 1024);
  else
    PciConfigureBusNumbers(a1);
  PciBridgeFixChildrenResourceHints(a1);
  PciBridgeSpreadExtraResources(a1, v9, v10, v11);
  if ( v2 )
    PciBridgeUpdateD3Availability((struct _KEVENT **)v2);
}
