/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x1801D3118
 * Callers:
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x1805E947F (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x1805E94A3 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x1805E94B5 (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x1805F08BE (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x1805F08D7 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x1805F0A51 (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
