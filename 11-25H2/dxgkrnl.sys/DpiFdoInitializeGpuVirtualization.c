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

__int64 __fastcall DpiFdoInitializeGpuVirtualization(__int64 a1)
{
  __int64 v1; // rdi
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

  v1 = *(_QWORD *)(a1 + 64);
  MiniportInterface = 0;
  LOBYTE(P) = 0;
  if ( (**(_DWORD **)(*(_QWORD *)(v1 + 4032) + 3056LL) & 0x100) != 0 )
  {
    v11 = 0;
    goto LABEL_71;
  }
  if ( !*(_BYTE *)(v1 + 5152) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGKDDI_GPU_PARTITION_INTERFACE,
                          128,
                          1,
                          Type,
                          v1 + 5160);
    if ( MiniportInterface < 0 )
    {
      goto LABEL_56;
    }
    if ( !*(_QWORD *)(v1 + 5224)
      || !*(_QWORD *)(v1 + 5248)
      || !*(_QWORD *)(v1 + 5200)
      || !*(_QWORD *)(v1 + 5208)
      || !*(_QWORD *)(v1 + 5216)
      || !*(_QWORD *)(v1 + 5232)
      || !*(_QWORD *)(v1 + 5240)
      || !*(_QWORD *)(v1 + 5256)
      || !*(_QWORD *)(v1 + 5264)
      || !*(_QWORD *)(v1 + 5272)
      || !*(_QWORD *)(v1 + 5280)
      || !*(_QWORD *)(v1 + 5192) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14283;
      goto LABEL_127;
    }
    v4 = *(_DWORD *)(v1 + 4048);
    *(_BYTE *)(v1 + 5152) = 1;
    if ( v4 >= 9728 || (unsigned int)(v4 - 8454) <= 0xF9 )
    {
      MiniportInterface = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( MiniportInterface < 0 )
      {
        goto LABEL_40;
      }
      v6 = *(DXGADAPTER **)(v1 + 4032);
      v7 = (_DWORD *)(v1 + 5600);
      memset(&v37, 0, 24);
      v37.Type = DXGKQAITYPE_DEVICE_TYPE_CAPS|DXGKQAITYPE_QUERYSEGMENT;
      v37.pOutputData = (void *)(v1 + 5600);
      *(_OWORD *)&v37.OutputDataSize = 0LL;
      v37.OutputDataSize = 4;
      MiniportInterface = DXGADAPTER::DdiQueryAdapterInfo(v6, &v37, v5);
      DpiReleaseCoreSyncAccessSafe(a1, 1, v8);
      if ( MiniportInterface < 0 )
      {
LABEL_40:
        WdLogSingleEntry1(3LL, MiniportInterface);
        WdLogGlobalForLineNumber = 14314;
        MiniportInterface = 0;
      }
      else
      {
        if ( *v7 >= 0x10u )
        {
          MiniportInterface = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 14325;
          goto LABEL_127;
        }
        if ( (*v7 & 1) != 0 )
        {
          v9 = *(_DEVICE_OBJECT **)(v1 + 152);
          Data = -1;
          IoSetDevicePropertyData(v9, &DEVPKEY_Gpup_Supports_Guest_Hibernation, 0, 0, 0x11u, 1u, &Data);
        }
        if ( (*v7 & 2) != 0 )
        {
          v10 = *(_DEVICE_OBJECT **)(v1 + 152);
          v40 = -1;
          IoSetDevicePropertyData(v10, &DEVPKEY_Gpup_Supports_Hot_Driver_Update, 0, 0, 0x11u, 1u, &v40);
        }
      }
    }
  }
  if ( *(_BYTE *)(v1 + 5024) )
  {
    goto LABEL_42;
  }
  MiniportInterface = DpiQueryMiniportInterface(a1, (__int128 *)&GUID_DXGKDDI_SRIOV_INTERFACE, 120, 1, Type, v1 + 5032);
  if ( MiniportInterface >= 0 )
  {
    *(_BYTE *)(v1 + 5024) = 1;
    if ( !*(_QWORD *)(v1 + 5064)
      || !*(_QWORD *)(v1 + 5072)
      || !*(_QWORD *)(v1 + 5080)
      || !*(_QWORD *)(v1 + 5088)
      || !*(_QWORD *)(v1 + 5096)
      || !*(_QWORD *)(v1 + 5104)
      || !*(_QWORD *)(v1 + 5112)
      || !*(_QWORD *)(v1 + 5120)
      || !*(_QWORD *)(v1 + 5128)
      || !*(_QWORD *)(v1 + 5144)
      || !*(_QWORD *)(v1 + 5136) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14385;
      goto LABEL_127;
    }
LABEL_42:
    if ( !*(_BYTE *)(v1 + 5288) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int128 *)&GUID_DXGKDDI_MITIGABLE_DEVICE_INTERFACE,
                            48,
                            1,
                            Type,
                            v1 + 5296);
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        *(_BYTE *)(v1 + 5288) = 1;
        if ( !*(_QWORD *)(v1 + 5328) || !*(_QWORD *)(v1 + 5336) )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14412;
          goto LABEL_127;
        }
      }
    }
    if ( !*(_BYTE *)(v1 + 5344) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int128 *)&GUID_DXGKDDI_FLEXIOV_DEVICE_INTERFACE,
                            56,
                            1,
                            Type,
                            v1 + 5352);
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        *(_BYTE *)(v1 + 5344) = 1;
        if ( !*(_QWORD *)(v1 + 5384) || !*(_QWORD *)(v1 + 5392) || !*(_QWORD *)(v1 + 5400) || *(_WORD *)(v1 + 5354) != 1 )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14446;
          goto LABEL_127;
        }
      }
    }
  }
LABEL_56:
  if ( *(_BYTE *)(v1 + 5152) )
  {
    if ( MiniportInterface < 0 )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14468;
      goto LABEL_127;
    }
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 28LL) >= 0x11007u
      && !*(_BYTE *)(v1 + 5344)
      && !*(_BYTE *)(v1 + 5288) )
    {
      MiniportInterface = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 14479;
      goto LABEL_127;
    }
    v11 = 1;
    *(_BYTE *)(v1 + 5024) = 1;
    *(_BYTE *)(v1 + 5344) = 1;
  }
  else
  {
    v11 = (char)P;
  }
  if ( (*(_DWORD *)(v1 + 5600) & 4) != 0 )
  {
    if ( !DxgkIsLiveMigrationInterfaceSupported(*(_QWORD **)(v1 + 4032)) )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14497;
      goto LABEL_127;
    }
    if ( !(unsigned int)DxgkIsDirtyBitTrackingSupported(v12) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14510;
      goto LABEL_127;
    }
  }
LABEL_71:
  if ( DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 4032)) )
  {
    *(_BYTE *)(v1 + 5024) = v13;
    *(_BYTE *)(v1 + 5344) = v13;
    if ( !*(_QWORD *)(v1 + 2904) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
      v14 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              &DestinationString,
              (PUNICODE_STRING)(v1 + 2896));
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 14547;
        goto LABEL_127;
      }
    }
  }
  if ( v11 || *(_QWORD *)(v1 + 2904) )
  {
    P = 0LL;
    *(_QWORD *)(v1 + 120) = DpiFdoDispatchIoctl;
    *(_QWORD *)(v1 + 104) = &DpiFdoDispatchCreate;
    *(_BYTE *)(v1 + 58) = 1;
    *(_QWORD *)(v1 + 96) = &DpiFdoDispatchCleanupAndClose;
    *(_DWORD *)(v1 + 5800) = 0;
    v15 = DpiCreateSecurityDescriptorForGpuVirtualization(&P);
    MiniportInterface = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 14592;
      goto LABEL_127;
    }
    v16 = P;
    v17 = ObSetSecurityObjectByPointer(a1, 4LL, (__int64)P);
    MiniportInterface = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 14583;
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
    if ( !*(_QWORD *)(v1 + 2888) )
    {
      v18 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              0LL,
              (PUNICODE_STRING)(v1 + 2880));
      MiniportInterface = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 14621;
        goto LABEL_127;
      }
    }
    if ( *(_QWORD *)(v1 + 2920)
      || (v19 = IoRegisterDeviceInterface(
                  *(PDEVICE_OBJECT *)(v1 + 152),
                  &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                  0LL,
                  (PUNICODE_STRING)(v1 + 2912)),
          MiniportInterface = v19,
          v19 >= 0) )
    {
LABEL_132:
      if ( !DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 4032))
        || *(_QWORD *)(v1 + 2936)
        || (ReferenceString = 0LL,
            RtlInitUnicodeString(&ReferenceString, L"GPUPARAV"),
            v21 = IoRegisterDeviceInterface(
                    *(PDEVICE_OBJECT *)(v1 + 152),
                    &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                    &ReferenceString,
                    (PUNICODE_STRING)(v1 + 2928)),
            MiniportInterface = v21,
            v21 >= 0) )
      {
        if ( *(_QWORD *)(v1 + 2952)
          || (v22 = IoRegisterDeviceInterface(
                      *(PDEVICE_OBJECT *)(v1 + 152),
                      &GUID_MITIGABLE_DEVICE_INTERFACE,
                      0LL,
                      (PUNICODE_STRING)(v1 + 2944)),
              MiniportInterface = v22,
              v22 >= 0) )
        {
          if ( *(_QWORD *)(v1 + 2968)
            || (v23 = IoRegisterDeviceInterface(
                        *(PDEVICE_OBJECT *)(v1 + 152),
                        &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
                        0LL,
                        (PUNICODE_STRING)(v1 + 2960)),
                MiniportInterface = v23,
                v23 >= 0) )
          {
            if ( *(_QWORD *)(v1 + 2984)
              || (v24 = IoRegisterDeviceInterface(
                          *(PDEVICE_OBJECT *)(v1 + 152),
                          &GUID_FLEXIBLE_IOV_INTERFACE,
                          0LL,
                          (PUNICODE_STRING)(v1 + 2976)),
                  MiniportInterface = v24,
                  v24 >= 0) )
            {
              v25 = DxgkCheckGpuVirtualizationCaps(*(_QWORD *)(v1 + 4032), v20, (_BYTE *)(v1 + 5605));
              MiniportInterface = v25;
              if ( v25 >= 0 )
              {
                if ( *(_BYTE *)(v1 + 5152)
                  && (v26 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2880), 1u), MiniportInterface = v26,
                                                                                         v26 < 0) )
                {
                  WdLogSingleEntry1(2LL, v26);
                  WdLogGlobalForLineNumber = 14746;
                }
                else if ( *(_QWORD *)(v1 + 2904)
                       && (v27 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2896), 1u),
                           MiniportInterface = v27,
                           v27 < 0) )
                {
                  WdLogSingleEntry1(2LL, v27);
                  WdLogGlobalForLineNumber = 14759;
                }
                else if ( *(_QWORD *)(v1 + 2920)
                       && (v28 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2912), 1u),
                           MiniportInterface = v28,
                           v28 < 0) )
                {
                  WdLogSingleEntry1(2LL, v28);
                  WdLogGlobalForLineNumber = 14776;
                }
                else if ( *(_QWORD *)(v1 + 2936)
                       && (v29 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2928), 1u),
                           MiniportInterface = v29,
                           v29 < 0) )
                {
                  WdLogSingleEntry1(2LL, v29);
                  WdLogGlobalForLineNumber = 14789;
                }
                else if ( *(_QWORD *)(v1 + 2952)
                       && (v30 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2944), 1u),
                           MiniportInterface = v30,
                           v30 < 0) )
                {
                  WdLogSingleEntry1(2LL, v30);
                  WdLogGlobalForLineNumber = 14803;
                }
                else if ( *(_QWORD *)(v1 + 2968)
                       && (v31 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2960), 1u),
                           MiniportInterface = v31,
                           v31 < 0) )
                {
                  WdLogSingleEntry1(2LL, v31);
                  WdLogGlobalForLineNumber = 14816;
                }
                else if ( *(_QWORD *)(v1 + 2984) )
                {
                  v32 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2976), 1u);
                  MiniportInterface = v32;
                  if ( v32 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v32);
                    WdLogGlobalForLineNumber = 14829;
                  }
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v25);
                WdLogGlobalForLineNumber = 14730;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v24);
              WdLogGlobalForLineNumber = 14719;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v23);
            WdLogGlobalForLineNumber = 14702;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 14685;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 14668;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 14649;
    }
  }
LABEL_127:
  DxgkLogInternalTriageEvent(
    *(_QWORD *)(v1 + 4032),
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
    DpiFdoCleanupGpuVirtualization(v1);
  }
  return (unsigned int)MiniportInterface;
}
