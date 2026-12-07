/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z
 * Callers:
 *     ?Destroy@BackTracker@@AEAAXXZ
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 */

void __fastcall BackTracker::Reset(__int64 a1, int a2)
{
  BackTracker::ResetInAppBackState((BackTracker *)a1);
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 144);
  *(_DWORD *)(a1 + 544) = a2;
  *(_BYTE *)(a1 + 548) = 0;
}
