/*
 * XREFs of ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x1802E2138
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E35E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E7194 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180254E24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Initialize(
        CEntranceAnimationScheduler *this,
        const struct tagPOINT *a2)
{
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 4) = *a2;
  result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
             (__int64)this + 24,
             0,
             1u);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 12) = *((_DWORD *)this + 12) & 0x80000000 | 0x20000000;
    result = 0LL;
    *(_OWORD *)((char *)this + 56) = 0LL;
    *(_BYTE *)this = 1;
  }
  return result;
}
