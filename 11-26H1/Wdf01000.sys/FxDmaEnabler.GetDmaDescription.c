/*
 * XREFs of ?GetDmaDescription@FxDmaEnabler@@QEAAPEAU_FxDmaDescription@@W4_WDF_DMA_DIRECTION@@@Z
 * Callers:
 *     ?_Create@FxDmaPacketTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaScatterGatherTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaSystemTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?AllocateAdapterChannel@FxDmaPacketTransaction@@IEAAJE@Z
 *     ?ConfigureDmaAdapter@FxDmaEnabler@@AEAAJPEAU_DEVICE_DESCRIPTION@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?ConfigureSystemAdapter@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_SYSTEM_PROFILE_CONFIG@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?GetScatterGatherList@FxDmaScatterGatherTransaction@@AEAAJPEAU_MDL@@_KKP6AXPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAU_SCATTER_GATHER_LIST@@PEAX@Z5@Z
 *     ?GetTransferInfo@FxDmaTransactionBase@@QEAAXPEAK0@Z
 *     ?ReleaseResources@FxDmaPacketTransaction@@UEAAXE@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?StartTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?TransferCompleted@FxDmaPacketTransaction@@UEAAJXZ
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfDmaTransactionAllocateResources
 *     imp_WdfDmaTransactionCancel
 *     imp_WdfDmaTransactionFreeResources
 *     imp_WdfDmaTransactionSetImmediateExecution
 *     imp_WdfDmaTransactionSetSingleTransferRequirement
 *     imp_WdfDmaTransactionWdmGetTransferContext
 * Callees:
 *     <none>
 */

$72AA85A8E8AAF1CC4E11C3924D0875D6 *__fastcall FxDmaEnabler::GetDmaDescription(
        FxDmaEnabler *this,
        _WDF_DMA_DIRECTION Direction)
{
  if ( (*((_BYTE *)this + 380) & 0x10) != 0 )
  {
    return ($72AA85A8E8AAF1CC4E11C3924D0875D6 *)((char *)&this->184 + 96 * Direction);
  }
  else
  {
    return &this->184;
  }
}
