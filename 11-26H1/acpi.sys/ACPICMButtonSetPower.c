/*
 * XREFs of ACPICMButtonSetPower
 * Callers:
 *     ACPICMLidSetPowerCompletion
 * Callees:
 *     ACPIBusIrpSetPower
 *     ACPIInternalGetDeviceExtension
 *     OSNotifyDeviceWake
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPICMButtonSetPower(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v6; // rcx
  int v7; // eax
  char v8; // di
  char v9; // r10
  const char *v10; // rcx
  const char *v11; // r8
  __int64 v12; // rdx
  USHORT v13; // r9
  int v14; // r8d
  NTSTATUS v15; // eax
  __int64 v16; // rdx

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  if ( CurrentStackLocation->Parameters.Create.Options != 1 && (*(_DWORD *)(DeviceExtension + 200) & 4) != 0 )
  {
    v6 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v6 & 0x10000) != 0 )
    {
      if ( (CurrentStackLocation->Parameters.Read.Length & 0xF00) == 0x100 )
      {
        v7 = OSNotifyDeviceWake(*(__int64 **)(DeviceExtension + 760));
        v8 = 0;
        v9 = v7;
        if ( v7 < 0 )
        {
          v10 = byte_140073290;
          v11 = byte_140073290;
          if ( DeviceExtension )
          {
            v12 = *(_QWORD *)(DeviceExtension + 8);
            v8 = DeviceExtension;
            if ( (v12 & 0x200000000000LL) != 0 )
            {
              v10 = *(const char **)(DeviceExtension + 608);
              if ( (v12 & 0x400000000000LL) != 0 )
              {
                v11 = *(const char **)(DeviceExtension + 616);
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = 11;
LABEL_21:
            WPP_RECORDER_SF_qLqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              v13,
              (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
              (char)a2,
              v9,
              v8,
              v10,
              v11);
          }
        }
      }
      else
      {
        v14 = (CurrentStackLocation->Parameters.Read.Length >> 8) & 0xF;
        if ( *(_DWORD *)(DeviceExtension + 536) >= v14 && (v6 & 0x1000000000000000LL) == 0 )
        {
          v8 = 0;
          v15 = PoRequestPowerIrp(DeviceObject, 0, (POWER_STATE)v14, ACPICMButtonWaitWakeComplete, 0LL, 0LL);
          v9 = v15;
          if ( v15 < 0 )
          {
            v10 = byte_140073290;
            v11 = byte_140073290;
            if ( DeviceExtension )
            {
              v16 = *(_QWORD *)(DeviceExtension + 8);
              v8 = DeviceExtension;
              if ( (v16 & 0x200000000000LL) != 0 )
              {
                v10 = *(const char **)(DeviceExtension + 608);
                if ( (v16 & 0x400000000000LL) != 0 )
                {
                  v11 = *(const char **)(DeviceExtension + 616);
                }
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 12;
              goto LABEL_21;
            }
          }
        }
      }
    }
  }
  ACPIBusIrpSetPower(DeviceObject, a2);
  return 259LL;
}
