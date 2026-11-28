/*
 * XREFs of ExpressProcessNewDownstreamSwitchPortBridge @ 0x14005B8B8
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x140079814 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1400166CC (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     ExpressLinkProcessLinkSpeeds @ 0x140050198 (ExpressLinkProcessLinkSpeeds.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x140050CF8 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x140083788 (ExpressBridgeProcessNewHotPlugController.c)
 */

__int64 __fastcall ExpressProcessNewDownstreamSwitchPortBridge(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 v2; // rsi
  __int64 v4; // rbp
  int v5; // r8d
  _BYTE *v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 8);
  v2 = a1 + 2360;
  DeferredRoutine = 0LL;
  v4 = *(_QWORD *)v1;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 104LL),
    v1[2],
    (unsigned __int8 *)(a1 + 2368),
    *((unsigned __int8 *)v1 + 929) + 16,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v2 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v2 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 24));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v2 + 20),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v2 + 18),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
  }
  *(_DWORD *)(v2 + 64) = 6;
  *(_DWORD *)(v2 + 68) = 6;
  ExpressLinkProcessLinkSpeeds(v2, (_BYTE *)(a1 + 80));
  if ( PcieDpcEnabled
    && *(_WORD *)(a1 + 82)
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0)
    && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80) != 0
     || (TestOscOverride & 0x80) != 0) )
  {
    *(_QWORD *)(a1 + 136) = a1;
    *(_DWORD *)(a1 + 128) = v5;
    *(_QWORD *)(a1 + 144) = a1 + 152;
    *(_DWORD *)(a1 + 132) = 0;
    WheaAddErrorSource();
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 136) + 72LL) & 1) != 0
    || (PciSystemWideHackFlags & 0x80u) != 0
    || (TestOscOverride & 1) != 0 )
  {
    v6 = (_BYTE *)(a1 + 2432);
    result = ExpressBridgeProcessNewHotPlugController(a1, v2, a1 + 2432, a1 + 2440);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    v6 = (_BYTE *)(a1 + 2432);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2456));
  if ( *v6 )
    goto LABEL_24;
  if ( PcieDpcEnabled
    && *(_WORD *)(a1 + 82)
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0)
    && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80) != 0
     || (TestOscOverride & 0x80) != 0) )
  {
    if ( !*(_BYTE *)(a1 + 2432) )
    {
LABEL_27:
      if ( PcieDpcEnabled
        && *(_WORD *)(a1 + 82)
        && *(_WORD *)(a1 + 84)
        && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0
         || (TestOscOverride & 8) != 0)
        && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80) != 0
         || (TestOscOverride & 0x80) != 0) )
      {
        *(_DWORD *)(a1 + 2448) |= 8u;
      }
      ExpressDownstreamSwitchPortDisableInterrupts(a1);
      ObfReferenceObject(*(PVOID *)(v4 + 264));
      PciGetDriverProxyEndpoint(&DeferredRoutine, (__int64)ExpressDownstreamSwitchPortInterruptDpc);
      KeInitializeDpc((PRKDPC)(*(_QWORD *)(v4 + 264) + 200LL), DeferredRoutine, *(PVOID *)(v4 + 264));
      goto LABEL_36;
    }
LABEL_24:
    if ( (*(_BYTE *)(*(_QWORD *)(v4 + 136) + 72LL) & 1) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 1) != 0 )
    {
      *(_DWORD *)(a1 + 2448) |= 2u;
    }
    goto LABEL_27;
  }
LABEL_36:
  v8 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL) + 144LL) + 1008LL);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = v8[2];
  *(_QWORD *)(a1 + 2544) = v8[295];
  v9 = v8[296];
  *(_QWORD *)(a1 + 2552) = v9;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v9 + 8) = a1;
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, v2);
}
