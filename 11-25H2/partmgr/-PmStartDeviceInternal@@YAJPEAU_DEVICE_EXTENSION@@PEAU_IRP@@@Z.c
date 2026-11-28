/*
 * XREFs of ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009A34 (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z @ 0x14000A1B0 (-PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     PmInitializeAttributesTableCache @ 0x140006FC8 (PmInitializeAttributesTableCache.c)
 *     PmEnforceService @ 0x14000BCF8 (PmEnforceService.c)
 *     PmInitializePartitionTableCache @ 0x14000C040 (PmInitializePartitionTableCache.c)
 *     PmPowerCounterEnable @ 0x14000C994 (PmPowerCounterEnable.c)
 *     PmInitializeSnapshotDataCache @ 0x14000CCFC (PmInitializeSnapshotDataCache.c)
 *     ?ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x14000FB80 (-ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x14000FC38 (-ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     PmCheckPassthrough @ 0x14001F46C (PmCheckPassthrough.c)
 *     PmSetInitialDiskAttributes @ 0x14001F528 (PmSetInitialDiskAttributes.c)
 *     ?PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14002189C (-PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1400220BC (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_INFO@@@Z @ 0x140022124 (-PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_I.c)
 *     ?PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z @ 0x140022298 (-PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z.c)
 *     PmSetSystemCriticalFlag @ 0x140023538 (PmSetSystemCriticalFlag.c)
 *     PmWmiCounterEnable @ 0x140023670 (PmWmiCounterEnable.c)
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029204 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1400294BC (-PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x140029720 (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     PmWmiCounterDisable @ 0x14002ACC0 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmStartDeviceInternal(struct _DEVICE_EXTENSION *a1, struct _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rcx
  __int64 v5; // r12
  int DevicePropertyData; // esi
  KIRQL v7; // al
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  __int128 v10; // xmm0
  int v11; // eax
  struct _STORAGE_DEVICE_DESCRIPTOR **v12; // r15
  struct _STORAGE_HW_FIRMWARE_INFO *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  KIRQL v17; // al
  KIRQL v18; // al
  KIRQL v19; // al
  _WORD *v20; // rbx
  ULONG Type; // [rsp+40h] [rbp-29h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-25h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  int v25; // [rsp+50h] [rbp-19h]
  _BYTE v26[40]; // [rsp+58h] [rbp-11h] BYREF

  v3 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  RequiredSize = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v24 = 0LL;
  v25 = 0;
  memset(v26, 0, sizeof(v26));
  Type = 0;
  IoForwardIrpSynchronously(v3, a2);
  DevicePropertyData = *((_DWORD *)a2 + 12);
  if ( DevicePropertyData >= 0 && (*((_DWORD *)a1 + 128) & 1) == 0 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) |= *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 0x40001;
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) != 0 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_DWORD *)a1 + 128) |= 0x800u;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v7);
    }
    DevicePropertyData = IoGetDevicePropertyData(
                           *((PDEVICE_OBJECT *)a1 + 3),
                           &DEVPKEY_Device_ClassGuid,
                           0,
                           0,
                           0x10u,
                           (char *)a1 + 32,
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData >= 0 )
    {
      v8 = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D1084u, 0LL, 0, v26, 0x28u, 0);
      v9 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
      if ( v8 < 0 )
      {
        DevicePropertyData = PmSendDeviceControl(v9, 0x2D1080u, 0LL, 0, &v24, 0xCu, 0);
        if ( DevicePropertyData < 0 )
          goto LABEL_45;
        *((_DWORD *)a1 + 42) = HIDWORD(v24);
      }
      else
      {
        v10 = *(_OWORD *)&v26[20];
        *((_DWORD *)a1 + 42) = *(_DWORD *)&v26[16];
        v11 = *(_DWORD *)&v26[8];
        *(_OWORD *)((char *)a1 + 184) = v10;
        *((_DWORD *)a1 + 43) = v11;
        *((_DWORD *)a1 + 45) = 40;
        *((_DWORD *)a1 + 44) = 40;
        PmSendDeviceControl(v9, 0x2D280Cu, (char *)a1 + 176, 0x28u, (char *)a1 + 176, 0x28u, 0);
      }
      DevicePropertyData = PmGetRegistryId(a1, (struct _GUID *)((char *)a1 + 216));
      if ( DevicePropertyData >= 0 )
      {
        v12 = (struct _STORAGE_DEVICE_DESCRIPTOR **)((char *)a1 + 232);
        DevicePropertyData = PmQueryStorageProperty(a1, StorageDeviceProperty, 0x28u, (void **)a1 + 29);
        if ( DevicePropertyData >= 0 )
        {
          DevicePropertyData = ScExtractDeviceStrings(
                                 *v12,
                                 (struct _UNICODE_STRING *)((char *)a1 + 344),
                                 (struct _UNICODE_STRING *)((char *)a1 + 360),
                                 (struct _UNICODE_STRING *)((char *)a1 + 376),
                                 (struct _UNICODE_STRING *)((char *)a1 + 392));
          if ( DevicePropertyData >= 0 )
          {
            PmGetFirmwareInfo(a1, (*v12)->BusType, (struct _STORAGE_HW_FIRMWARE_INFO **)a1 + 30);
            v13 = (struct _STORAGE_HW_FIRMWARE_INFO *)*((_QWORD *)a1 + 30);
            if ( !v13
              || (DevicePropertyData = ScExtractFirmwareRevision(v13, (struct _UNICODE_STRING *)((char *)a1 + 376)),
                  DevicePropertyData >= 0) )
            {
              PmQueryStorageProperty(a1, StorageDeviceIdProperty, 0x10u, (void **)a1 + 31);
              if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001) == 0 )
                PmQueryStorageProperty(a1, StorageDeviceWriteCacheProperty, 0x1Cu, (void **)a1 + 32);
              PmQueryStorageProperty(a1, StorageAccessAlignmentProperty, 0x1Cu, (void **)a1 + 33);
              PmQueryStorageProperty(a1, StorageDeviceSeekPenaltyProperty, 0xCu, (void **)a1 + 34);
              PmQueryStorageProperty(a1, StorageDeviceTrimProperty, 0xCu, (void **)a1 + 35);
              PmQueryStorageProperty(a1, StorageDeviceLBProvisioningProperty, 0x28u, (void **)a1 + 36);
              PmQueryStorageProperty(a1, StorageDeviceResiliencyProperty, 0x20u, (void **)a1 + 37);
              PmQueryStorageProperty(a1, StorageDeviceZonedDeviceProperty, 0x30u, (void **)a1 + 38);
              PmGetHybridInfo(a1, (struct _SRB_IO_CONTROL_HYBRID **)a1 + 39);
              PmQueryStorageProperty(a1, StorageAdapterProperty, 0x20u, (void **)a1 + 40);
              PmQueryStorageProperty(a1, StorageAdapterSerialNumberProperty, 0x108u, (void **)a1 + 41);
              PmQueryStorageProperty(a1, StorageMiniportProperty, 0x18u, (void **)a1 + 42);
              if ( FsRtlGetVirtualDiskNestingLevel(*((PDEVICE_OBJECT *)a1 + 2), (PULONG)a1 + 12, 0LL) < 0 )
                *((_DWORD *)a1 + 12) = 0;
              DevicePropertyData = PmConstructDeviceLocation(a1, a2);
              if ( DevicePropertyData >= 0 )
              {
                PmGetDevicePropertyString(
                  *((struct _DEVICE_OBJECT **)a1 + 3),
                  &DEVPKEY_Device_Parent,
                  (struct _UNICODE_STRING *)a1 + 29);
                DevicePropertyData = IoRegisterDeviceInterface(
                                       *((PDEVICE_OBJECT *)a1 + 3),
                                       &GUID_DEVINTERFACE_DISK,
                                       0LL,
                                       (PUNICODE_STRING)a1 + 30);
                if ( DevicePropertyData >= 0 )
                {
                  DevicePropertyData = IoRegisterDeviceInterface(
                                         *((PDEVICE_OBJECT *)a1 + 3),
                                         &GUID_DEVINTERFACE_HIDDEN_DISK,
                                         0LL,
                                         (PUNICODE_STRING)a1 + 31);
                  if ( DevicePropertyData >= 0 )
                  {
                    if ( *(_BYTE *)(v5 + 169) )
                    {
                      PmInitializePartitionTableCache(a1);
                      PmInitializeAttributesTableCache(a1);
                      PmInitializeSnapshotDataCache(a1);
                    }
                    DevicePropertyData = IoWMIRegistrationControl(*((PDEVICE_OBJECT *)a1 + 1), 0x110001u);
                    if ( DevicePropertyData >= 0 )
                    {
                      PmWmiCounterEnable((char *)a1 + 720);
                      PmWmiCounterDisable((char *)a1 + 720, 0LL);
                      if ( (unsigned __int8)PoEnergyEstimationEnabled(v15, v14, v16) )
                        PmPowerCounterEnable(a1);
                      if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() )
                      {
                        DevicePropertyData = PmCheckPassthrough(a1);
                        if ( DevicePropertyData < 0 )
                          goto LABEL_45;
                        if ( (*((_BYTE *)a1 + 528) & 0x40) != 0 )
                        {
                          v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                          *((_DWORD *)a1 + 128) |= 1u;
                          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v17);
                          goto LABEL_45;
                        }
                      }
                      if ( !(unsigned __int8)PmEnforceService(a1)
                        || (DevicePropertyData = PmGetDriveLayoutEx(a1, 0LL), DevicePropertyData >= 0)
                        && ((*((_DWORD *)a1 + 128) & 0x2000) == 0
                         || (DevicePropertyData = PmApplyServiceProtection(a1), DevicePropertyData >= 0)) )
                      {
                        if ( (int)IoCreateArcName(*((_QWORD *)a1 + 1)) >= 0 )
                        {
                          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                          *((_DWORD *)a1 + 128) |= 0x1000u;
                          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v18);
                        }
                        DevicePropertyData = PmSetInitialDiskAttributes(a1);
                        if ( DevicePropertyData >= 0 )
                        {
                          KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
                          PmSetSystemCriticalFlag(a1);
                          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                          if ( *((_BYTE *)a1 + 604) && !*(_BYTE *)(v5 + 168) )
                            *((_DWORD *)a1 + 128) &= ~0x800u;
                          *((_DWORD *)a1 + 128) |= 1u;
                          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v19);
                          PmGetDriveLayoutEx(a1, 0LL);
                          if ( *((_BYTE *)a1 + 604) && !*(_BYTE *)(v5 + 168) )
                          {
                            v20 = (_WORD *)(*((_QWORD *)a2 + 23) - 72LL);
                            memset(v20, 0, 0x48uLL);
                            *v20 = 5659;
                            *((_BYTE *)v20 + 8) = 1;
                            *((_DWORD *)v20 + 4) = 4;
                            *((_DWORD *)a2 + 12) = -1073741637;
                            *((_QWORD *)a2 + 7) = 0LL;
                            IoSynchronousCallDriver(*((_QWORD *)a1 + 2), a2);
                          }
                          KeReleaseMutex((PRKMUTEX)a1 + 1, 0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_45:
  *((_DWORD *)a2 + 12) = DevicePropertyData;
  IofCompleteRequest(a2, 0);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)a1 + 120), a2, 0x20u);
  return (unsigned int)DevicePropertyData;
}
