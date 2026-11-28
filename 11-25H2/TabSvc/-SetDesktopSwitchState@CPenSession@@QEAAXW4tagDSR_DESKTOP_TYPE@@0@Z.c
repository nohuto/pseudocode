/*
 * XREFs of ?SetDesktopSwitchState@CPenSession@@QEAAXW4tagDSR_DESKTOP_TYPE@@0@Z @ 0x1800358C0
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002965C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 */

char __fastcall CPenSession::SetDesktopSwitchState(__int64 a1, int a2, int a3)
{
  char result; // al
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // edi
  int v11; // edi

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v7 = a3 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        v10 = a2 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( !v11 )
          {
            *(_DWORD *)(a1 + 24) = 3;
            return result;
          }
          if ( v11 != 2 )
            return result;
        }
        *(_DWORD *)(a1 + 24) = 4;
        return result;
      }
      if ( v9 == 1 )
        *(_DWORD *)(a1 + 24) = 5;
    }
    else
    {
      *(_DWORD *)(a1 + 24) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 24) = 2;
  }
  return result;
}
