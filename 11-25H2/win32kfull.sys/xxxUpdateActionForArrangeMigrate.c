/*
 * XREFs of ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall xxxUpdateActionForArrangeMigrate(
        struct tagRECT *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        int a6,
        struct tagRECT *a7,
        int *a8,
        struct _WINDOW_ACTION *a9)
{
  struct tagRECT v9; // xmm0
  char result; // al
  WINDOW_PLACEMENT_STATE v11; // eax
  int v12[4]; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v13; // [rsp+60h] [rbp-18h] BYREF

  v9 = *a7;
  v12[0] = 3;
  v13 = v9;
  result = xxxMigrateArrangedRect(a1, a2, a3, a4, a5, a6, &v13, v12, a8, a9);
  if ( result )
  {
    v11 = (unsigned int)MaxStateFromAwpState(v12[0]);
    if ( a6 == 2 )
    {
      if ( v11 )
      {
        if ( v11 == WPS_MAXIMIZED )
        {
          a9->modifiers |= 0x40u;
        }
        else if ( v11 == WPS_ARRANGED )
        {
          a9->modifiers |= 0x80u;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2321);
        }
      }
      else
      {
        a9->modifiers |= 0x20u;
      }
    }
    else
    {
      a9->kinds |= 0x20u;
      a9->placementState = v11;
    }
    return 1;
  }
  return result;
}
