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
  __int64 v7; // rdx
  __int64 v8; // r8
  char IsProxyCommandRing; // al
  __int64 *v10; // r9
  _BYTE v12[24]; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  void *v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+20h] BYREF

  v18 = 0LL;
  memset(&v12[4], 0, 20);
  v16 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      *(_DWORD *)v12 = -1;
    }
    else
    {
      *(_DWORD *)v12 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    *(_DWORD *)v12 = 56;
  }
  v17 = off_1400710B8;
  v15 = *(_QWORD *)(a2 + 8);
  v13 = 1;
  v14 = 1;
  CommandWatchdogTimer = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64 *))(WdfFunctions_01033 + 1656))(
                           WdfDriverGlobals,
                           v12,
                           &v18);
  if ( CommandWatchdogTimer >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v18,
           off_1400710B8);
    *(_QWORD *)v6 = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        5u,
        7u,
        0xBu,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        v18,
        *(_OWORD *)v12,
        *(_QWORD *)&v12[16]);
    }
    *(_QWORD *)(v6 + 8) = a2;
    CommandWatchdogTimer = XilCommand_Create(v6);
    if ( CommandWatchdogTimer >= 0 )
    {
      IsProxyCommandRing = Command_IsProxyCommandRing(v6, v7, v8, v6 + 112);
      CommandWatchdogTimer = DynamicLock_Create(v18, *(void **)(a2 + 72), IsProxyCommandRing != 0, v10);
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
      *(_OWORD *)v12,
      *(_QWORD *)&v12[16]);
  }
  return (unsigned int)CommandWatchdogTimer;
}
