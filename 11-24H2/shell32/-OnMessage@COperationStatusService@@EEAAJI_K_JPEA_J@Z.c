/*
 * XREFs of ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800CB410
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1800CA710 (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800CB528 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1800CB6B4 (-_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x1803B6BEC (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x1803BE414 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x1803BEAA8 (-_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z.c)
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x1803C13BC (-_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct tagMINMAXINFO *a4,
        __int64 *a5)
{
  unsigned int v6; // edi

  v6 = 1;
  *a5 = 0LL;
  if ( a2 <= 0x218 )
  {
    if ( a2 != 536 && a2 != 2 && a2 != 16 )
    {
      switch ( a2 )
      {
        case 0x1Au:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
            COperationStatusService::_UpdateTitleBarTheme(this);
          return v6;
        case 0x24u:
          COperationStatusService::_OnGetMinMaxInfo(this, a4);
          return v6;
        case 0x84u:
          *a5 = COperationStatusService::_OnNCHitTest(this, (__int64)a4);
          return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          COperationStatusService::_OnSizing(this, (struct tagRECT *)a4);
        return v6;
      }
    }
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  }
  switch ( a2 )
  {
    case 0x231u:
      *((_BYTE *)this + 244) = 1;
      return v6;
    case 0x232u:
      COperationStatusService::_OnExitSizeMove(this);
      return v6;
    case 0x2B1u:
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
    case 0x2E0u:
      COperationStatusService::OnDPIChanged(this, (__int64)a4);
      return v6;
  }
  if ( a2 - 0x8000 < 2 )
    return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  return v6;
}
