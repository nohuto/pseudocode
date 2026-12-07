/*
 * XREFs of Command_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Command_CreateCommandWatchdogTimer
 *     Command_IsProxyCommandRing
 *     DynamicLock_Create
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCommand_Create
 */

__int64 __fastcall Command_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  int CommandWatchdogTimer; // ebx
  __int64 v6; // rdi
  char IsProxyCommandRing; // al
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+50h] [rbp-28h]
  void *v12; // [rsp+60h] [rbp-18h]
  __int64 v13; // [rsp+B0h] [rbp+38h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v9) = -1;
    }
    else
    {
      LODWORD(v9) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v9) = 56;
  }
  v12 = off_1400700B8;
  *(_QWORD *)&v11 = *(_QWORD *)(a2 + 8);
  *((_QWORD *)&v10 + 1) = 0x100000001LL;
  CommandWatchdogTimer = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033
                                                                                               + 1656))(
                           WdfDriverGlobals,
                           &v9,
                           &v13);
  if ( CommandWatchdogTimer >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v13,
           off_1400700B8);
    *(_QWORD *)v6 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        5u,
        7u,
        0xBu,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        v13,
        v9,
        (_QWORD)v10);
    }
    *(_QWORD *)(v6 + 8) = a2;
    CommandWatchdogTimer = XilCommand_Create(v6);
    if ( CommandWatchdogTimer >= 0 )
    {
      IsProxyCommandRing = Command_IsProxyCommandRing(v6);
      CommandWatchdogTimer = DynamicLock_Create(
                               v13,
                               *(void **)(a2 + 72),
                               IsProxyCommandRing != 0,
                               (__int64 *)(v6 + 112));
      if ( CommandWatchdogTimer >= 0 )
      {
        CommandWatchdogTimer = Command_CreateCommandWatchdogTimer((_QWORD *)v6);
        if ( CommandWatchdogTimer >= 0 )
        {
          *(_DWORD *)(v6 + 36) = 1;
          *a3 = v6;
        }
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      7u,
      0xAu,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      CommandWatchdogTimer,
      v9,
      (_QWORD)v10);
  }
  return (unsigned int)CommandWatchdogTimer;
}
