/*
 * XREFs of ?SetDesktopSwitchState@CPenSession@@QEAAXW4tagDSR_DESKTOP_TYPE@@0@Z @ 0x180033BB4
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPenSession::SetDesktopSwitchState(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // edx
  int v7; // edx

  v3 = a3 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        v6 = a2 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( !v7 )
          {
            *(_DWORD *)(a1 + 20) = 3;
            return;
          }
          if ( v7 != 2 )
            return;
        }
        *(_DWORD *)(a1 + 20) = 4;
        return;
      }
      if ( v5 == 1 )
        *(_DWORD *)(a1 + 20) = 5;
    }
    else
    {
      *(_DWORD *)(a1 + 20) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 20) = 2;
  }
}
