/*
 * XREFs of ??1COperationStatusTileRateChart@@QEAA@XZ
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 * Callees:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

void __fastcall COperationStatusTileRateChart::~COperationStatusTileRateChart(COperationStatusTileRateChart *this)
{
  __int64 v2; // rdx

  COperationStatusTileRateChart::_Uninitialize(this);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 2096,
    v2);
}
