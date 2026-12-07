/*
 * XREFs of NdisOpenConfiguration
 * Callers:
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     NdisOpenConfigurationEx
 * Callees:
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     NdisConvertNtStatusToNdisStatus
 *     ndisWdfOpenConfigurationKey
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisOpenConfiguration(
        PNDIS_STATUS Status,
        PNDIS_HANDLE ConfigurationHandle,
        NDIS_HANDLE WrapperConfigurationContext)
{
  PVOID Pool2; // rax
  _QWORD *v7; // rbx
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x15u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'hcDN');
  v7 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 2621707;
    *Status = 0;
    v8 = *(_BYTE *)WrapperConfigurationContext == 10;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 2) = WrapperConfigurationContext;
    if ( v8 )
    {
      v9 = *((_QWORD *)WrapperConfigurationContext + 1);
      *((_QWORD *)Pool2 + 1) = v9;
      if ( v9 )
      {
        if ( (*(_DWORD *)(v9 + 120) & 0x100) != 0 )
        {
          Handle = 0LL;
          v10 = ndisLWMOpenConfigurationKey((struct _GUID *)(v9 + 4008), (KRegKey *)&Handle);
          v11 = NdisConvertNtStatusToNdisStatus(v10);
          *Status = v11;
          if ( v11 )
          {
            if ( Handle )
            {
              ZwClose(Handle);
            }
          }
          else
          {
            v7[4] = Handle;
          }
        }
        else if ( (*(_DWORD *)(v9 + 120) & 0x80u) != 0 )
        {
          v12 = ndisWdfOpenConfigurationKey(v9, (HANDLE *)Pool2 + 4);
          *Status = NdisConvertNtStatusToNdisStatus(v12);
        }
        else
        {
          *Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v9 + 3832), 2u, 0xC2000000, (PHANDLE)Pool2 + 4);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0x16u,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        WrapperConfigurationContext);
    }
    if ( *Status < 0 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      *ConfigurationHandle = v7;
    }
  }
  else
  {
    *Status = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x17u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
}
