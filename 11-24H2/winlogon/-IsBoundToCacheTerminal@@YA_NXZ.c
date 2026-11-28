/*
 * XREFs of ?IsBoundToCacheTerminal@@YA_NXZ @ 0x140065264
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140068D98 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     ??$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009A438 (--$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 */

char IsBoundToCacheTerminal(void)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (unsigned int)IsWinStationIsBoundToCacheTerminalPresent() )
  {
    v2 = WinStationIsBoundToCacheTerminal(&v1);
    if ( v2 )
    {
      WinlogonProvider::WinStationIsBoundToCacheTerminal<unsigned long &>(&v2);
    }
    else if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x93u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
      return 1;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x94u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  return 0;
}
