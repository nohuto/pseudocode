/*
 * XREFs of HUBMISC_InstallMsOs20RegistryProperties
 * Callers:
 *     HUBDSM_InstallingMsOs20RegistryValues
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_GetNextMsOs20Descriptor
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBMISC_InstallMsOs20RegistryProperties(__int64 a1)
{
  char *v2; // rbp
  __int16 v3; // r11
  char NextMsOs20Descriptor; // r14
  unsigned __int16 *v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rax
  _DEVICE_OBJECT *v9; // rax
  NTSTATUS v10; // eax
  ULONG Sizea; // [rsp+28h] [rbp-50h]
  __int64 Size; // [rsp+28h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = *(unsigned __int16 **)(a1 + 2496);
  v2 = (char *)v15 + v15[4];
  while ( 1 )
  {
    NextMsOs20Descriptor = HUBDESC_GetNextMsOs20Descriptor((unsigned __int64)v2, &v15);
    if ( !NextMsOs20Descriptor )
    {
      break;
    }
    v5 = v15;
    if ( !v15 )
    {
      break;
    }
    if ( v15[1] == v3 )
    {
      DestinationString = 0LL;
      v6 = v15[3];
      RtlInitUnicodeString(&DestinationString, v15 + 4);
      v7 = HUBREG_WriteValueToDeviceHardwareKey(
             a1,
             (__int64)&DestinationString,
             v5[2],
             *(unsigned __int16 *)((char *)v5 + v6 + 8),
             (__int64)v5 + v6 + 10);
      if ( v7 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizea = v7;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            2u,
            5u,
            0x52u,
            &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
            Sizea);
        }
        break;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 2472) & 0x100) != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 16));
    v9 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                             WdfDriverGlobals,
                             v8);
    v10 = IoSetDevicePropertyData(v9, &DEVPKEY_Device_ModelId, 0, 0, 0xDu, 0x10u, (PVOID)(*(_QWORD *)(a1 + 2520) + 4LL));
    if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Size) = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x53u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        Size);
    }
  }
  return NextMsOs20Descriptor != 0 ? 4077 : 4065;
}
