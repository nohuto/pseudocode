/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400468C0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14003C4A4 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003E050 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003F7AC (-NotifyPowerMgmt@@YAXE@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140044F84 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@details@wil@@QEAA_NXZ @ 0x14007AC04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@d.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x140092E8C (-ToResetIRTimeout@@YAKXZ.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  void *v3; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( byte_1400E4D4B )
  {
    byte_1400E4D4B = 0;
    ToResetIRTimeout();
  }
  v3 = (void *)*((_QWORD *)a1 + 4);
  byte_1400E4D4A = 0;
  WluiAbortUIThread(v3);
  if ( *((_DWORD *)a1 + 17) == 40 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  else if ( !*((_DWORD *)a1 + 17) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCAu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 32), 0);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::GetImpl'::`2'::impl) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCBu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      NotifyPowerMgmt(0);
    }
  }
  CSession::SetSessionLocked(*(CSession **)(v2 + 16), 0);
  *(_BYTE *)(*(_QWORD *)(v2 + 16) + 425LL) = 0;
  CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v2 + 16), 0);
}
