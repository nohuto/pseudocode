/*
 * XREFs of ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 * Callers:
 *     ?OnRIMDeviceClosed@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?IsTouchDevice@CTouchProcessor@@IEBAHPEAX@Z
 *     ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 *     ApiSetEditionDestroyEdgePalmRejectionZones
 *     IsTouchpadDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::OnRimDeviceClosed(CTouchProcessor *this, void *a2)
{
  CTouchProcessor *v3; // rcx
  char v4; // bl
  char v5; // dl
  char v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // dl
  DelayZonePalmRejection *Instance; // rax

  v3 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x14Cu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  LOBYTE(v7) = CTouchProcessor::IsTouchDevice(v3, a2);
  if ( v7 )
  {
    ApiSetEditionDestroyEdgePalmRejectionZones((__int64)a2, v8, v9, v10);
  }
  if ( !IsTouchpadDevice((__int64)a2) )
  {
    Instance = DelayZonePalmRejection::GetInstance(v12, v11, v13);
    if ( Instance )
    {
      DelayZonePalmRejection::OnDeviceRemoval(Instance, a2);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v14 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x14Du,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
}
