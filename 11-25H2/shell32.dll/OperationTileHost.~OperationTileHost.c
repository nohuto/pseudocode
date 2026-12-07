/*
 * XREFs of ??1OperationTileHost@@UEAA@XZ
 * Callers:
 *     ??_EOperationTileHost@@UEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall OperationTileHost::~OperationTileHost(OperationTileHost *this, __int64 a2)
{
  if ( *((_BYTE *)this + 304) )
  {
    DisableTextScalingForCurrentProcess();
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 272,
    a2);
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
  DirectUI::HWNDElement::~HWNDElement(this);
}
