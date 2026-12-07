/*
 * XREFs of PciDevice_Stop
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     ExpressWaitForPendingTransactions
 *     PciCommitStateTransition
 *     PciDeviceDisableAtomics
 *     PciDiagUnregisterDeviceBlocker
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciFpbDestroyMemoryRangeList
 *     PciFpbPdoCommitResourceDescriptor
 *     PciFreeMsiXResources
 *     PciReadDeviceConfig
 *     PciUnmapDmaRanges
 *     PciUpdateSaveRestoreData
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  __int16 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  PciUpdateSaveRestoreData(a3, a3 + 1352);
  v4 = *(_QWORD *)(a3 + 216);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 208);
    if ( v5 )
    {
      ExpressCompatibilitySavePortRegisters(v5);
    }
  }
  v6 = *(_BYTE *)(a3 + 45);
  if ( !v6 )
  {
    if ( *(_BYTE *)(a3 + 46) != 1 )
    {
      goto LABEL_11;
    }
LABEL_10:
    PciReadDeviceConfig(a3, (unsigned __int8 *)&v9, 4u, 2u);
    *(_WORD *)(a3 + 66) = v9 & 7;
    goto LABEL_11;
  }
  if ( v6 == 3 && !*(_BYTE *)(a3 + 46) )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( *(_DWORD *)(a3 + 1176) == 3 )
  {
    PciFreeMsiXResources(a3);
  }
  if ( (*(_DWORD *)(a3 + 1964) & 1) != 0 )
  {
    PciFpbDestroyMemoryRangeList((_QWORD **)(a3 + 2040));
    PciFpbDestroyMemoryRangeList((_QWORD **)(a3 + 2096));
    PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a3 + 1912), 2, 1);
    PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a3 + 1912), 3, 1);
  }
  PciDisableInterrupts(a3);
  PciDisconnectDevice(a3);
  v7 = *(_QWORD *)(a3 + 216);
  if ( v7 )
  {
    ExpressWaitForPendingTransactions(v7);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 216));
  }
  PciUnmapDmaRanges(a3);
  PciDiagUnregisterDeviceBlocker(a3);
  PciCommitStateTransition(a3, 3);
  return 0LL;
}
