/*
 * XREFs of imp_WdfDmaTransactionCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxDmaPacketTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaScatterGatherTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaSystemTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfDmaTransactionCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMAENABLER__ *DmaEnabler,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFDMATRANSACTION__ **DmaTransactionHandle)
{
  _FX_DRIVER_GLOBALS *v6; // rcx
  __int64 result; // rax
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxDmaEnabler *pDmaEnabler; // [rsp+58h] [rbp+20h] BYREF

  pDmaEnabler = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaEnabler,
    0x1400u,
    (void **)&pDmaEnabler,
    &pFxDriverGlobals);
  v6 = pFxDriverGlobals;
  if ( !DmaTransactionHandle )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  *DmaTransactionHandle = 0LL;
  result = FxValidateObjectAttributes(v6, Attributes, 1);
  if ( (int)result >= 0 )
  {
    switch ( pDmaEnabler->m_Profile )
    {
      case WdfDmaProfilePacket:
        return FxDmaPacketTransaction::_Create(pFxDriverGlobals, Attributes, pDmaEnabler, DmaTransactionHandle);
      case WdfDmaProfileScatterGather:
        return FxDmaScatterGatherTransaction::_Create(pFxDriverGlobals, Attributes, pDmaEnabler, DmaTransactionHandle);
      case WdfDmaProfilePacket64:
        return FxDmaPacketTransaction::_Create(pFxDriverGlobals, Attributes, pDmaEnabler, DmaTransactionHandle);
      case WdfDmaProfileScatterGather64:
      case WdfDmaProfileScatterGatherDuplex:
      case WdfDmaProfileScatterGather64Duplex:
        return FxDmaScatterGatherTransaction::_Create(pFxDriverGlobals, Attributes, pDmaEnabler, DmaTransactionHandle);
      default:
        if ( (unsigned int)(pDmaEnabler->m_Profile - 7) < 2 )
        {
          return FxDmaSystemTransaction::_Create(pFxDriverGlobals, Attributes, pDmaEnabler, DmaTransactionHandle);
        }
        else
        {
          return 3221225473LL;
        }
    }
  }
  return result;
}
