/*
 * XREFs of ACPICMButtonWaitWakeComplete
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_Lqss
 */

void __fastcall ACPICMButtonWaitWakeComplete(
        ULONG_PTR DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _QWORD *DeviceExtension; // rax
  char v6; // r10
  const char *v7; // rcx
  const char *v8; // r8
  __int64 v9; // r9
  USHORT v10; // r9
  UCHAR v11; // dl
  __int64 v12; // r9

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(DeviceObject);
  v6 = 0;
  v7 = byte_140073290;
  v8 = byte_140073290;
  if ( IoStatus->Status >= 0 )
  {
    if ( DeviceExtension )
    {
      v12 = DeviceExtension[1];
      v6 = (char)DeviceExtension;
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v7 = (const char *)DeviceExtension[76];
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v8 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 22;
      v11 = 4;
      goto LABEL_14;
    }
  }
  else
  {
    if ( DeviceExtension )
    {
      v9 = DeviceExtension[1];
      v6 = (char)DeviceExtension;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v7 = (const char *)DeviceExtension[76];
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v8 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 21;
      v11 = 2;
LABEL_14:
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        0x11u,
        v10,
        (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
        IoStatus->Status,
        v6,
        v7,
        v8);
    }
  }
}
