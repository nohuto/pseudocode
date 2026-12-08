/*
 * XREFs of DpiFdoInitializeGpuVirtualization
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCreateSecurityDescriptorForGpuVirtualization
 *     DpiFdoCleanupGpuVirtualization
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkCheckGpuVirtualizationCaps
 *     DxgkIsDirtyBitTrackingSupported
 *     DxgkIsGpuParavirtualizationSupported
 *     DxgkIsLiveMigrationInterfaceSupported
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiFdoInitializeGpuVirtualization(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rdi
  int MiniportInterface; // ebx
  int v4; // eax
  __int64 v5; // r8
  DXGADAPTER *v6; // rcx
  _DWORD *v7; // r14
  __int64 v8; // r8
  _DEVICE_OBJECT *v9; // rcx
  _DEVICE_OBJECT *v10; // rcx
  char v11; // r15
  __int64 v12; // rcx
  char v13; // r9
  NTSTATUS v14; // eax
  int v15; // eax
  PVOID v16; // r14
  int v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  char v20; // dl
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  int v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  int Type; // [rsp+20h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  UNICODE_STRING ReferenceString; // [rsp+60h] [rbp-19h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v37; // [rsp+70h] [rbp-9h] BYREF
  PVOID P; // [rsp+E0h] [rbp+67h] BYREF
  char Data; // [rsp+E8h] [rbp+6Fh] BYREF
  char v40; // [rsp+F0h] [rbp+77h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  MiniportInterface = 0;
  LOBYTE(P) = 0;
  if ( (**(_DWORD **)(*((_QWORD *)DeviceExtension + 504) + 3056LL) & 0x100) != 0 )
  {
    v11 = 0;
    goto LABEL_71;
  }
  if ( !DeviceExtension[5152] )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGKDDI_GPU_PARTITION_INTERFACE,
                          128,
                          1,
                          Type,
                          (__int64)(DeviceExtension + 5160));
    if ( MiniportInterface < 0 )
    {
      goto LABEL_56;
    }
    if ( !*((_QWORD *)DeviceExtension + 653)
      || !*((_QWORD *)DeviceExtension + 656)
      || !*((_QWORD *)DeviceExtension + 650)
      || !*((_QWORD *)DeviceExtension + 651)
      || !*((_QWORD *)DeviceExtension + 652)
      || !*((_QWORD *)DeviceExtension + 654)
      || !*((_QWORD *)DeviceExtension + 655)
      || !*((_QWORD *)DeviceExtension + 657)
      || !*((_QWORD *)DeviceExtension + 658)
      || !*((_QWORD *)DeviceExtension + 659)
      || !*((_QWORD *)DeviceExtension + 660)
      || !*((_QWORD *)DeviceExtension + 649) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14223;
      goto LABEL_127;
    }
    v4 = *((_DWORD *)DeviceExtension + 1012);
    DeviceExtension[5152] = 1;
    if ( v4 >= 9728 || (unsigned int)(v4 - 8454) <= 0xF9 )
    {
      MiniportInterface = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( MiniportInterface < 0 )
      {
        goto LABEL_40;
      }
      v6 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 504);
      v7 = DeviceExtension + 5600;
      memset(&v37, 0, 24);
      v37.Type = DXGKQAITYPE_DEVICE_TYPE_CAPS|DXGKQAITYPE_QUERYSEGMENT;
      v37.pOutputData = DeviceExtension + 5600;
      *(_OWORD *)&v37.OutputDataSize = 0LL;
      v37.OutputDataSize = 4;
      MiniportInterface = DXGADAPTER::DdiQueryAdapterInfo(v6, &v37, v5);
      DpiReleaseCoreSyncAccessSafe(a1, 1, v8);
      if ( MiniportInterface < 0 )
      {
LABEL_40:
        WdLogSingleEntry1(3LL, MiniportInterface);
        WdLogGlobalForLineNumber = 14254;
        MiniportInterface = 0;
      }
      else
      {
        if ( *v7 >= 0x10u )
        {
          MiniportInterface = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 14265;
          goto LABEL_127;
        }
        if ( (*v7 & 1) != 0 )
        {
          v9 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
          Data = -1;
          IoSetDevicePropertyData(v9, &DEVPKEY_Gpup_Supports_Guest_Hibernation, 0, 0, 0x11u, 1u, &Data);
        }
        if ( (*v7 & 2) != 0 )
        {
          v10 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
          v40 = -1;
          IoSetDevicePropertyData(v10, &DEVPKEY_Gpup_Supports_Hot_Driver_Update, 0, 0, 0x11u, 1u, &v40);
        }
      }
    }
  }
  if ( DeviceExtension[5024] )
  {
    goto LABEL_42;
  }
  MiniportInterface = DpiQueryMiniportInterface(
                        a1,
                        (__int128 *)&GUID_DXGKDDI_SRIOV_INTERFACE,
                        120,
                        1,
                        Type,
                        (__int64)(DeviceExtension + 5032));
  if ( MiniportInterface >= 0 )
  {
    DeviceExtension[5024] = 1;
    if ( !*((_QWORD *)DeviceExtension + 633)
      || !*((_QWORD *)DeviceExtension + 634)
      || !*((_QWORD *)DeviceExtension + 635)
      || !*((_QWORD *)DeviceExtension + 636)
      || !*((_QWORD *)DeviceExtension + 637)
      || !*((_QWORD *)DeviceExtension + 638)
      || !*((_QWORD *)DeviceExtension + 639)
      || !*((_QWORD *)DeviceExtension + 640)
      || !*((_QWORD *)DeviceExtension + 641)
      || !*((_QWORD *)DeviceExtension + 643)
      || !*((_QWORD *)DeviceExtension + 642) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14325;
      goto LABEL_127;
    }
LABEL_42:
    if ( !DeviceExtension[5288] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int128 *)&GUID_DXGKDDI_MITIGABLE_DEVICE_INTERFACE,
                            48,
                            1,
                            Type,
                            (__int64)(DeviceExtension + 5296));
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        DeviceExtension[5288] = 1;
        if ( !*((_QWORD *)DeviceExtension + 666) || !*((_QWORD *)DeviceExtension + 667) )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14352;
          goto LABEL_127;
        }
      }
    }
    if ( !DeviceExtension[5344] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int128 *)&GUID_DXGKDDI_FLEXIOV_DEVICE_INTERFACE,
                            56,
                            1,
                            Type,
                            (__int64)(DeviceExtension + 5352));
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        DeviceExtension[5344] = 1;
        if ( !*((_QWORD *)DeviceExtension + 673)
          || !*((_QWORD *)DeviceExtension + 674)
          || !*((_QWORD *)DeviceExtension + 675)
          || *((_WORD *)DeviceExtension + 2677) != 1 )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14386;
          goto LABEL_127;
        }
      }
    }
  }
LABEL_56:
  if ( DeviceExtension[5152] )
  {
    if ( MiniportInterface < 0 )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14408;
      goto LABEL_127;
    }
    if ( *(_DWORD *)(*((_QWORD *)a1->DeviceExtension + 5) + 28LL) >= 0x11007u
      && !DeviceExtension[5344]
      && !DeviceExtension[5288] )
    {
      MiniportInterface = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 14419;
      goto LABEL_127;
    }
    v11 = 1;
    DeviceExtension[5024] = 1;
    DeviceExtension[5344] = 1;
  }
  else
  {
    v11 = (char)P;
  }
  if ( (*((_DWORD *)DeviceExtension + 1400) & 4) != 0 )
  {
    if ( !DxgkIsLiveMigrationInterfaceSupported(*((_QWORD **)DeviceExtension + 504)) )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14437;
      goto LABEL_127;
    }
    if ( !(unsigned int)DxgkIsDirtyBitTrackingSupported(v12) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14450;
      goto LABEL_127;
    }
  }
LABEL_71:
  if ( DxgkIsGpuParavirtualizationSupported(*((_QWORD *)DeviceExtension + 504)) )
  {
    DeviceExtension[5024] = v13;
    DeviceExtension[5344] = v13;
    if ( !*((_QWORD *)DeviceExtension + 363) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
      v14 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 19),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              &DestinationString,
              (PUNICODE_STRING)DeviceExtension + 181);
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 14487;
        goto LABEL_127;
      }
    }
  }
  if ( v11 || *((_QWORD *)DeviceExtension + 363) )
  {
    P = 0LL;
    *((_QWORD *)DeviceExtension + 15) = DpiFdoDispatchIoctl;
    *((_QWORD *)DeviceExtension + 13) = DpiFdoDispatchCreate;
    DeviceExtension[58] = 1;
    *((_QWORD *)DeviceExtension + 12) = DpiFdoDispatchCleanupAndClose;
    *((_DWORD *)DeviceExtension + 1450) = 0;
    v15 = DpiCreateSecurityDescriptorForGpuVirtualization(&P);
    MiniportInterface = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 14532;
      goto LABEL_127;
    }
    v16 = P;
    v17 = ObSetSecurityObjectByPointer((__int64)a1, 4LL, (__int64)P);
    MiniportInterface = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 14523;
    }
    ExFreePoolWithTag(v16, 0);
  }
  if ( MiniportInterface < 0 )
  {
    MiniportInterface = 0;
  }
  else
  {
    if ( !v11 )
    {
      goto LABEL_132;
    }
    if ( !*((_QWORD *)DeviceExtension + 361) )
    {
      v18 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 19),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              0LL,
              (PUNICODE_STRING)DeviceExtension + 180);
      MiniportInterface = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 14561;
        goto LABEL_127;
      }
    }
    if ( *((_QWORD *)DeviceExtension + 365)
      || (v19 = IoRegisterDeviceInterface(
                  *((PDEVICE_OBJECT *)DeviceExtension + 19),
                  &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                  0LL,
                  (PUNICODE_STRING)DeviceExtension + 182),
          MiniportInterface = v19,
          v19 >= 0) )
    {
LABEL_132:
      if ( !DxgkIsGpuParavirtualizationSupported(*((_QWORD *)DeviceExtension + 504))
        || *((_QWORD *)DeviceExtension + 367)
        || (ReferenceString = 0LL,
            RtlInitUnicodeString(&ReferenceString, L"GPUPARAV"),
            v21 = IoRegisterDeviceInterface(
                    *((PDEVICE_OBJECT *)DeviceExtension + 19),
                    &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                    &ReferenceString,
                    (PUNICODE_STRING)DeviceExtension + 183),
            MiniportInterface = v21,
            v21 >= 0) )
      {
        if ( *((_QWORD *)DeviceExtension + 369)
          || (v22 = IoRegisterDeviceInterface(
                      *((PDEVICE_OBJECT *)DeviceExtension + 19),
                      &GUID_MITIGABLE_DEVICE_INTERFACE,
                      0LL,
                      (PUNICODE_STRING)DeviceExtension + 184),
              MiniportInterface = v22,
              v22 >= 0) )
        {
          if ( *((_QWORD *)DeviceExtension + 371)
            || (v23 = IoRegisterDeviceInterface(
                        *((PDEVICE_OBJECT *)DeviceExtension + 19),
                        &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
                        0LL,
                        (PUNICODE_STRING)DeviceExtension + 185),
                MiniportInterface = v23,
                v23 >= 0) )
          {
            if ( *((_QWORD *)DeviceExtension + 373)
              || (v24 = IoRegisterDeviceInterface(
                          *((PDEVICE_OBJECT *)DeviceExtension + 19),
                          &GUID_FLEXIBLE_IOV_INTERFACE,
                          0LL,
                          (PUNICODE_STRING)DeviceExtension + 186),
                  MiniportInterface = v24,
                  v24 >= 0) )
            {
              v25 = DxgkCheckGpuVirtualizationCaps(*((_QWORD *)DeviceExtension + 504), v20, DeviceExtension + 5605);
              MiniportInterface = v25;
              if ( v25 >= 0 )
              {
                if ( DeviceExtension[5152]
                  && (v26 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 180, 1u),
                      MiniportInterface = v26,
                      v26 < 0) )
                {
                  WdLogSingleEntry1(2LL, v26);
                  WdLogGlobalForLineNumber = 14686;
                }
                else if ( *((_QWORD *)DeviceExtension + 363)
                       && (v27 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 181, 1u),
                           MiniportInterface = v27,
                           v27 < 0) )
                {
                  WdLogSingleEntry1(2LL, v27);
                  WdLogGlobalForLineNumber = 14699;
                }
                else if ( *((_QWORD *)DeviceExtension + 365)
                       && (v28 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 182, 1u),
                           MiniportInterface = v28,
                           v28 < 0) )
                {
                  WdLogSingleEntry1(2LL, v28);
                  WdLogGlobalForLineNumber = 14716;
                }
                else if ( *((_QWORD *)DeviceExtension + 367)
                       && (v29 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 183, 1u),
                           MiniportInterface = v29,
                           v29 < 0) )
                {
                  WdLogSingleEntry1(2LL, v29);
                  WdLogGlobalForLineNumber = 14729;
                }
                else if ( *((_QWORD *)DeviceExtension + 369)
                       && (v30 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 184, 1u),
                           MiniportInterface = v30,
                           v30 < 0) )
                {
                  WdLogSingleEntry1(2LL, v30);
                  WdLogGlobalForLineNumber = 14743;
                }
                else if ( *((_QWORD *)DeviceExtension + 371)
                       && (v31 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 185, 1u),
                           MiniportInterface = v31,
                           v31 < 0) )
                {
                  WdLogSingleEntry1(2LL, v31);
                  WdLogGlobalForLineNumber = 14756;
                }
                else if ( *((_QWORD *)DeviceExtension + 373) )
                {
                  v32 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 186, 1u);
                  MiniportInterface = v32;
                  if ( v32 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v32);
                    WdLogGlobalForLineNumber = 14769;
                  }
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v25);
                WdLogGlobalForLineNumber = 14670;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v24);
              WdLogGlobalForLineNumber = 14659;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v23);
            WdLogGlobalForLineNumber = 14642;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 14625;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 14608;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 14589;
    }
  }
LABEL_127:
  DxgkLogInternalTriageEvent(
    *((_QWORD *)DeviceExtension + 504),
    131075LL,
    0xFFFFFFFFLL,
    L"GPU virtualization initialization has completed with status %1",
    MiniportInterface,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( MiniportInterface < 0 )
  {
    DpiFdoCleanupGpuVirtualization((__int64)DeviceExtension);
  }
  return (unsigned int)MiniportInterface;
}
