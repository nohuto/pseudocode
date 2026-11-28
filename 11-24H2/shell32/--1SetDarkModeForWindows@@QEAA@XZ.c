/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ @ 0x1801E5E88
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$10 @ 0x1805F096D (_COperationStatusService--COperationStatusService_--_1_--dtor$10.c)
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0 @ 0x1805F099F (_COperationStatusTileRateChart--COperationStatusTileRateChart_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(__int64 this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(this);
}
