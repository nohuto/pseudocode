/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1802E1BD4
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E35E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E7194 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this, void *a2)
{
  int v2; // eax
  DirectUI *v4; // rcx

  v2 = *((_DWORD *)this + 12);
  if ( (v2 & 0x10000000) != 0 )
  {
    v4 = (DirectUI *)*((_QWORD *)this + 7);
    if ( v4 )
    {
      DirectUI::HFree(v4, a2);
      *((_QWORD *)this + 7) = 0LL;
      v2 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 16) = 0;
  }
  *((_DWORD *)this + 12) = v2 & 0xE0000000;
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
    (int *)this + 6,
    a2);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((CEntranceAnimationScheduler *)((char *)this + 16));
}
