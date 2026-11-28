/*
 * XREFs of ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803B3764
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803B3B8C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A657C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileRateChart::~COperationStatusTileRateChart(
        COperationStatusTileRateChart *this,
        unsigned int a2)
{
  COperationStatusTileRateChart::_Uninitialize(this, a2);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 2096);
}
