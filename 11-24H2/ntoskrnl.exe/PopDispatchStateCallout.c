/*
 * XREFs of PopDispatchStateCallout
 * Callers:
 *     PdcPoBlockSessionSwitchEx
 *     PoBlockConsoleSwitchEx
 *     PoEndPartitionReplace
 *     PoEndPowerStateTasks
 *     PopBlockSessionSwitch
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopIssueActionRequest
 *     PoPowerOffMonitor
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopPrepareSleep
 *     PopReleaseAdaptiveLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopScreenOff
 *     PopSendSuspendResumeApplicationNotification
 *     PopSuspendApps
 *     PopSuspendServices
 *     PoStartPartitionReplace
 *     PoStartPowerStateTasks
 *     PoUnblockConsoleSwitch
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PopDispatchStateCallout(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  int *v9; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-20h]
  int v11; // [rsp+44h] [rbp-1Ch]
  _DWORD v12[4]; // [rsp+48h] [rbp-18h] BYREF

  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 20);
    v11 = 0;
    v12[0] = v4;
    v12[1] = *(_DWORD *)(a1 + 24);
    v12[2] = *(_DWORD *)(a1 + 28);
    v12[3] = *(_DWORD *)(a1 + 32);
    v9 = v12;
    v10 = 16;
    EtwTraceKernelEvent((unsigned int)&v9, 1, -2147450880, 4648, 5249026);
  }
  v5 = PopInvokeWin32Callout(4, (__int128 *)a1, 2 - (unsigned int)(a2 != 0), (int *)(a2 & -(__int64)(a2 != 0)));
  v6 = v5;
  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    v11 = 0;
    v8 = v5;
    v10 = 4;
    v9 = (int *)&v8;
    EtwTraceKernelEvent((unsigned int)&v9, 1, -2147450880, 4649, 5249026);
  }
  return v6;
}
