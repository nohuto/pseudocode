/*
 * XREFs of OSNotifyCreate
 * Callers:
 *     <none>
 * Callees:
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreatePowerResource
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qsL
 */

__int64 __fastcall OSNotifyCreate(int a1, __int64 *a2)
{
  KIRQL v4; // si
  int Device; // eax
  int v6; // ebx
  __int64 v7; // rdx

  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  switch ( a1 )
  {
    case 6:
      Device = OSNotifyCreateDevice((__int64)a2, 0LL);
      goto LABEL_4;
    case 10:
      Device = OSNotifyCreateOperationRegion((__int64)a2);
LABEL_4:
      v6 = Device;
      goto LABEL_5;
    case 11:
      Device = OSNotifyCreatePowerResource(a2);
      goto LABEL_4;
    case 12:
      Device = OSNotifyCreateProcessor((__int64)a2, 0LL);
      goto LABEL_4;
    case 13:
      Device = OSNotifyCreateThermalZone((__int64)a2, 0LL);
      goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
      a1);
  }
  v6 = 0;
LABEL_5:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_140088A40) = *(_DWORD *)(*a2 + 40);
    byte_140088A44 = 0;
    WPP_RECORDER_SF_qsL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      6u,
      0xBu,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
      a2,
      &dword_140088A40,
      v6);
  }
  return 0LL;
}
