/*
 * XREFs of ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006CB74
 * Callers:
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x18006AEF0 (-StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18006B750 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x18006BA40 (-StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x18006BF70 (-StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x18006C670 (-StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180232770 (-StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180232E10 (-StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180233050 (-StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180233290 (-StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1802334D0 (-StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180236870 (-StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180236AB0 (-StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180236CF0 (-StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180236F30 (-StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180237170 (-StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1802373B0 (-StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180244430 (-StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180244670 (-StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180247700 (-StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = 0LL;
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
