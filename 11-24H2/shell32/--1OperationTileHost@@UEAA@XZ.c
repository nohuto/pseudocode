/*
 * XREFs of ??1OperationTileHost@@UEAA@XZ @ 0x1803B38D0
 * Callers:
 *     ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1803B3DE0 (--_EOperationTileHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800EB97C (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18014FA10 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OperationTileHost::~OperationTileHost(OperationTileHost *this)
{
  if ( *((_BYTE *)this + 304) )
    DisableTextScalingForCurrentProcess();
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 272);
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
  DirectUI::HWNDElement::~HWNDElement(this);
}
