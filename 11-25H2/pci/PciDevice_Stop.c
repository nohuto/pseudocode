/*
 * XREFs of PciDevice_Stop @ 0x140057670
 * Callers:
 *     <none>
 * Callees:
 *     ExpressWaitForPendingTransactions @ 0x14000A0B4 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1400139B0 (PciDiagUnregisterDeviceBlocker.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140020FF0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciDeviceDisableAtomics @ 0x140023198 (PciDeviceDisableAtomics.c)
 *     PciFpbDestroyMemoryRangeList @ 0x14005EE24 (PciFpbDestroyMemoryRangeList.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 *     PciFreeMsiXResources @ 0x1400823E4 (PciFreeMsiXResources.c)
 *     PciUnmapDmaRanges @ 0x140087684 (PciUnmapDmaRanges.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  PciUpdateSaveRestoreData(a3, a3 + 1352);
  v5 = *(_QWORD *)(a3 + 216);
  if ( v5 )
  {
    ExpressSavePortRegisters(v5);
  }
  else
  {
    v6 = *(_QWORD *)(a3 + 208);
    if ( v6 )
      ExpressCompatibilitySavePortRegisters(v6);
  }
  v7 = *(_BYTE *)(a3 + 45);
  if ( !v7 )
  {
    if ( *(_BYTE *)(a3 + 46) != 1 )
      goto LABEL_11;
LABEL_10:
    PciReadDeviceConfig(a3, (unsigned __int8 *)&v11, 4u, 2u);
    *(_WORD *)(a3 + 66) = v11 & 7;
    goto LABEL_11;
  }
  if ( v7 == 3 && !*(_BYTE *)(a3 + 46) )
    goto LABEL_10;
LABEL_11:
  if ( *(_DWORD *)(a3 + 1176) == 3 )
    PciFreeMsiXResources(a3);
  if ( (*(_DWORD *)(a3 + 1964) & 1) != 0 )
  {
    PciFpbDestroyMemoryRangeList(a3 + 2040, v4);
    PciFpbDestroyMemoryRangeList(a3 + 2096, v8);
    PciFpbPdoCommitResourceDescriptor((__int64 *)(a3 + 1912), 2, 1);
    PciFpbPdoCommitResourceDescriptor((__int64 *)(a3 + 1912), 3, 1);
  }
  PciDisableInterrupts(a3);
  PciDisconnectDevice(a3);
  v9 = *(_QWORD *)(a3 + 216);
  if ( v9 )
  {
    ExpressWaitForPendingTransactions(v9);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 216));
  }
  PciUnmapDmaRanges(a3);
  PciDiagUnregisterDeviceBlocker(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
