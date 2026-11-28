/*
 * XREFs of ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlAreVolumesReady @ 0x1400081EC (PmIoctlAreVolumesReady.c)
 *     PmIoctlIsClustered @ 0x140008354 (PmIoctlIsClustered.c)
 *     PmIoctlReauctionDisk @ 0x140008458 (PmIoctlReauctionDisk.c)
 *     PmIoctlSetDriveLayout @ 0x14001F008 (PmIoctlSetDriveLayout.c)
 *     PmIoctlResetReliabilityInfo @ 0x14001F1FC (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlPerformanceOff @ 0x14001F290 (PmIoctlPerformanceOff.c)
 *     PmIoctlCreateDisk @ 0x1400202F4 (PmIoctlCreateDisk.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1400203A8 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteDriveLayout @ 0x14002042C (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x14002048C (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetDiskAttributes @ 0x140020660 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetPartitionInfo @ 0x14002070C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetReliabilityInfo @ 0x1400207F8 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x140020980 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGrowPartition @ 0x140020AA4 (PmIoctlGrowPartition.c)
 *     PmIoctlIsWritable @ 0x140020BB4 (PmIoctlIsWritable.c)
 *     PmIoctlQueryDiskSignature @ 0x140020C4C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlResetSnapshotInfo @ 0x140020D0C (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x140020D88 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlSetDriveLayoutEx @ 0x14002108C (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetSnapshotInfo @ 0x1400212C8 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x140021374 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1400213FC (PmIoctlUpdateProperties.c)
 *     PmEtwControlComplete @ 0x14002267C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x140022714 (PmEtwControlStart.c)
 *     PmIoctlPerformance @ 0x140027590 (PmIoctlPerformance.c)
 *     PmIoctlDsm @ 0x140027728 (PmIoctlDsm.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 *     PmIoctlQueryProperty @ 0x140028210 (PmIoctlQueryProperty.c)
 *     PmIoctlGetPerformanceInfo @ 0x1400285B0 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x140028940 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlGetClusterInfo @ 0x140028D10 (PmIoctlGetClusterInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x140028E80 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlQueryDeviceState @ 0x140029B88 (PmIoctlQueryDeviceState.c)
 *     PmIoctlGetPartitionInfoEx @ 0x140029D9C (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x14002AA68 (PmIoctlGetDriveLayout.c)
 */

__int64 __fastcall PmFilterDeviceControlLegacy(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  NTSTATUS v6; // eax
  unsigned __int32 v7; // esi
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int Property; // eax
  unsigned int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int Disk; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  char v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 < 0 )
  {
    *((_DWORD *)a2 + 12) = v6;
    IofCompleteRequest(a2, 0);
    return v7;
  }
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 > 0x7C010 )
  {
    if ( v9 <= 0x2D1400 )
    {
      if ( v9 == 2954240 )
      {
        Property = PmIoctlQueryProperty(a1, a2);
        goto LABEL_15;
      }
      if ( v9 > 0x7C0F4 )
      {
        v33 = v9 - 508160;
        if ( !v33 )
        {
          Disk = PmIoctlDeleteDriveLayout(a1);
          goto LABEL_95;
        }
        v34 = v33 - 268;
        if ( !v34 )
        {
          Disk = PmIoctlSetSnapshotInfo(a1, a2);
          goto LABEL_95;
        }
        v35 = v34 - 4;
        if ( !v35 )
        {
          Disk = PmIoctlResetSnapshotInfo(a1);
          goto LABEL_95;
        }
        if ( v35 != 8 )
          goto LABEL_90;
        PmEtwControlStart(v2, a2);
        v32 = PmIoctlSetClusterInfo(a1, a2);
      }
      else
      {
        if ( v9 != 508148 )
        {
          v28 = v9 - 507988;
          if ( !v28 )
          {
            Disk = PmIoctlSetDriveLayoutEx(a1, a2);
            goto LABEL_95;
          }
          v29 = v28 - 4;
          if ( !v29 )
          {
            Disk = PmIoctlCreateDisk(a1, a2);
            goto LABEL_95;
          }
          v30 = v29 - 12;
          if ( v30 )
          {
            v31 = v30 - 100;
            if ( !v31 )
            {
              Disk = PmIoctlUpdateDriveSize(a1, a2);
              goto LABEL_95;
            }
            if ( v31 == 8 )
            {
              Disk = PmIoctlGrowPartition(a1, a2);
              goto LABEL_95;
            }
            goto LABEL_90;
          }
          v15 = -1073741808;
          goto LABEL_96;
        }
        PmEtwControlStart(v2, a2);
        v32 = PmIoctlSetDiskAttributes(a1, a2);
      }
      v15 = v32;
      PmEtwControlComplete(v2, a2, v32);
      goto LABEL_96;
    }
    if ( v9 <= 0x70C018 )
    {
      if ( v9 == 7389208 )
      {
        Disk = PmIoctlResetReliabilityInfo(a1);
        goto LABEL_95;
      }
      v36 = v9 - 2987012;
      if ( !v36 )
      {
        Property = PmIoctlDsm(a1, a2);
        goto LABEL_15;
      }
      v37 = v36 - 2649132;
      if ( v37 )
      {
        v38 = v37 - 1703904;
        if ( !v38 )
        {
          Disk = PmIoctlQueryDeviceState(a1, a2);
          goto LABEL_95;
        }
        v39 = v38 - 4;
        if ( !v39 )
        {
          Disk = PmIoctlGetReliabilityInfo(a1, a2);
          goto LABEL_95;
        }
        if ( v39 == 16372 )
        {
          Disk = PmIoctlQueryDiskSignature(a1, a2);
          goto LABEL_95;
        }
        goto LABEL_90;
      }
      v24 = 1;
      goto LABEL_35;
    }
    v40 = v9 - 7389212;
    if ( !v40 )
    {
      Disk = PmIoctlReauctionDisk((__int64)a1);
      goto LABEL_95;
    }
    v41 = v40 - 4;
    if ( !v41 )
    {
      Disk = PmIoctlCreateSpacesMetadata(a1, a2);
      goto LABEL_95;
    }
    v42 = v41 - 4;
    if ( !v42 )
    {
      Disk = PmIoctlDeleteSpacesMetadata(a1);
      goto LABEL_95;
    }
    if ( v42 != 12 )
      goto LABEL_90;
    v15 = -1073741637;
LABEL_96:
    *((_DWORD *)a2 + 12) = v15;
    IofCompleteRequest(a2, 0);
    goto LABEL_97;
  }
  if ( v9 == 507920 )
  {
    Disk = PmIoctlSetDriveLayout(a1, a2);
    goto LABEL_95;
  }
  if ( v9 > 0x70060 )
  {
    if ( v9 > 0x70224 )
    {
      v25 = v9 - 475140;
      if ( !v25 )
      {
        Disk = PmIoctlGetPartitionInfo(a1, a2);
        goto LABEL_95;
      }
      v26 = v25 - 8;
      if ( !v26 )
      {
        Disk = PmIoctlGetDriveLayout(a1, a2);
        goto LABEL_95;
      }
      v27 = v26 - 508;
      if ( !v27 )
      {
        Disk = PmIoctlGetSnapshotInfo(a1, a2);
        goto LABEL_95;
      }
      if ( v27 == 20 )
      {
        Property = PmIoctlAreVolumesReady((__int64)a1, (__int64)a2);
        goto LABEL_15;
      }
      goto LABEL_90;
    }
    if ( v9 == 459300 )
    {
      Disk = PmIoctlGetPerformanceInfo(a1, a2);
      goto LABEL_95;
    }
    v20 = v9 - 458912;
    if ( !v20 )
    {
      Disk = PmIoctlGetDriveGeometryEx(a1, a2);
      goto LABEL_95;
    }
    v21 = v20 - 80;
    if ( !v21 )
    {
      Disk = PmIoctlGetDiskAttributes(a1, a2);
      goto LABEL_95;
    }
    v22 = v21 - 8;
    if ( v22 )
    {
      v23 = v22 - 72;
      if ( !v23 )
      {
        Disk = PmIoctlUpdateProperties(a1);
        goto LABEL_95;
      }
      if ( v23 == 212 )
      {
        Disk = PmIoctlGetClusterInfo(a1, a2);
        goto LABEL_95;
      }
      goto LABEL_90;
    }
    v24 = 0;
LABEL_35:
    Disk = PmIoctlIsClustered((__int64)a1, a2, v24);
    goto LABEL_95;
  }
  if ( v9 == 458848 )
  {
    Disk = PmIoctlPerformanceOff(a1);
    goto LABEL_95;
  }
  if ( v9 > 0x4D048 )
  {
    v16 = v9 - 458784;
    if ( !v16 )
    {
      Disk = PmIoctlPerformance(a1, a2);
      goto LABEL_95;
    }
    v17 = v16 - 4;
    if ( !v17 )
    {
      Disk = PmIoctlIsWritable(a1, a2);
      goto LABEL_95;
    }
    v18 = v17 - 36;
    if ( !v18 )
    {
      Disk = PmIoctlGetPartitionInfoEx(a1, a2);
      goto LABEL_95;
    }
    if ( v18 == 8 )
    {
      Disk = PmIoctlGetDriveLayoutEx(a1, a2);
LABEL_95:
      v15 = Disk;
      goto LABEL_96;
    }
LABEL_90:
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    goto LABEL_15;
  }
  if ( v9 != 315464 )
  {
    v10 = v9 - 315396;
    if ( v10 )
    {
      v11 = v10 - 16;
      if ( v11 )
      {
        v12 = v11 - 24;
        if ( v12 )
        {
          v13 = v12 - 4;
          if ( v13 )
          {
            if ( v13 != 20 )
              goto LABEL_90;
          }
        }
      }
    }
  }
  Property = PmIoctlRedirect(a1, a2);
LABEL_15:
  v15 = Property;
LABEL_97:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
  return v15;
}
