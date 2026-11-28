/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800C2884
 * Callers:
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ @ 0x1800C283C (-EnterDesktopMode@BackTracker@@AEAAJXZ.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FC97C (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180311640 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x1800C2954 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180102320 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::Reset(__int64 a1, int a2)
{
  __int64 result; // rax

  BackTracker::ResetInAppBackState((BackTracker *)a1);
  result = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 144);
  *(_DWORD *)(a1 + 544) = a2;
  *(_BYTE *)(a1 + 548) = 0;
  return result;
}
