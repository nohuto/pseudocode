/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ @ 0x1801E0938
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$10 @ 0x1806077D2 (_COperationStatusService--COperationStatusService_--_1_--dtor$10.c)
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0 @ 0x180607804 (_COperationStatusTileRateChart--COperationStatusTileRateChart_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(__int64 this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(this);
}
