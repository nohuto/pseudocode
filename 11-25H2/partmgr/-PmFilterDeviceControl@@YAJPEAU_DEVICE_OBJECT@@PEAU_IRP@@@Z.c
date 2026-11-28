/*
 * XREFs of ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0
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

__int64 __fastcall PmFilterDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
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
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int DeviceState; // eax
  unsigned int v18; // ebx
  char v19; // r8
  unsigned int Property; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  bool v35; // zf
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx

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
  if ( v9 > 0x7421C )
  {
    v21 = v9 - 508004;
    if ( !v21 )
    {
      v18 = -1073741808;
      goto LABEL_113;
    }
    v22 = v21 - 144;
    if ( !v22 )
    {
      PmEtwControlStart(v2, a2);
      v58 = PmIoctlSetDiskAttributes(a1, a2);
      goto LABEL_111;
    }
    v23 = v22 - 2446092;
    if ( !v23 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
      goto LABEL_103;
    }
    v24 = v23 - 2681904;
    if ( v24 )
    {
      v25 = v24 - 1703904;
      if ( !v25 )
      {
        DeviceState = PmIoctlQueryDeviceState(a1, a2);
        goto LABEL_14;
      }
      v26 = v25 - 4;
      if ( !v26 )
      {
        DeviceState = PmIoctlGetReliabilityInfo(a1, a2);
        goto LABEL_14;
      }
      v27 = v26 - 49156;
      if ( !v27 )
      {
        DeviceState = PmIoctlResetReliabilityInfo(a1);
        goto LABEL_14;
      }
      if ( v27 == 24 )
      {
        v18 = -1073741637;
        goto LABEL_113;
      }
LABEL_32:
      v28 = *(_DWORD *)(v3 + 24);
      if ( (*(_QWORD *)(v2 + 528) & 0x40) != 0 )
      {
        if ( v28 > 0x7C0D0 )
        {
          v37 = v28 - 508160;
          if ( !v37 )
            goto LABEL_52;
          v38 = v37 - 268;
          if ( !v38 )
            goto LABEL_52;
          v39 = v38 - 4;
          if ( !v39 )
            goto LABEL_52;
          v40 = v39 - 2478580;
          if ( !v40 )
            goto LABEL_52;
          v41 = v40 - 4369412;
          if ( !v41 )
            goto LABEL_52;
          v42 = v41 - 32788;
          if ( !v42 )
            goto LABEL_52;
          v36 = v42 - 4;
          v35 = v36 == 0;
        }
        else
        {
          if ( v28 == 508112 )
            goto LABEL_52;
          v29 = v28 - 458824;
          if ( !v29 )
            goto LABEL_52;
          v30 = v29 - 8;
          if ( !v30 )
            goto LABEL_52;
          v31 = v30 - 240;
          if ( !v31 )
            goto LABEL_52;
          v32 = v31 - 16076;
          if ( !v32 )
            goto LABEL_52;
          v33 = v32 - 508;
          if ( !v33 )
            goto LABEL_52;
          v34 = v33 - 32264;
          if ( !v34 )
            goto LABEL_52;
          v36 = v34 - 68;
          v35 = v36 == 0;
        }
        if ( !v35 && v36 != 4 )
        {
LABEL_51:
          ++*((_BYTE *)a2 + 67);
          *((_QWORD *)a2 + 23) += 72LL;
          Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
          goto LABEL_103;
        }
LABEL_52:
        v18 = -1073741790;
        goto LABEL_113;
      }
      if ( v28 <= 0x7C054 )
      {
        if ( v28 == 507988 )
        {
          DeviceState = PmIoctlSetDriveLayoutEx(a1, a2);
          goto LABEL_14;
        }
        if ( v28 > 0x70048 )
        {
          v48 = v28 - 458832;
          if ( !v48 )
          {
            DeviceState = PmIoctlGetDriveLayoutEx(a1, a2);
            goto LABEL_14;
          }
          v49 = v48 - 80;
          if ( !v49 )
          {
            DeviceState = PmIoctlGetDriveGeometryEx(a1, a2);
            goto LABEL_14;
          }
          v50 = v49 - 160;
          if ( !v50 )
          {
            DeviceState = PmIoctlUpdateProperties(a1);
            goto LABEL_14;
          }
          v51 = v50 - 16076;
          if ( !v51 )
          {
            DeviceState = PmIoctlGetDriveLayout(a1, a2);
            goto LABEL_14;
          }
          v52 = v51 - 508;
          if ( !v52 )
          {
            DeviceState = PmIoctlGetSnapshotInfo(a1, a2);
            goto LABEL_14;
          }
          if ( v52 == 32264 )
          {
            DeviceState = PmIoctlSetDriveLayout(a1, a2);
            goto LABEL_14;
          }
        }
        else
        {
          if ( v28 == 458824 )
          {
            DeviceState = PmIoctlGetPartitionInfoEx(a1, a2);
            goto LABEL_14;
          }
          v43 = v28 - 315396;
          if ( !v43
            || (v44 = v43 - 16) == 0
            || (v45 = v44 - 24) == 0
            || (v46 = v45 - 4) == 0
            || (v47 = v46 - 20) == 0
            || v47 == 4 )
          {
            Property = PmIoctlRedirect(a1, a2);
            goto LABEL_103;
          }
        }
        goto LABEL_51;
      }
      if ( v28 > 0x7C218 )
      {
        v59 = v28 - 2987012;
        if ( !v59 )
        {
          Property = PmIoctlDsm(a1, a2);
          goto LABEL_103;
        }
        v60 = v59 - 4369412;
        if ( !v60 )
        {
          DeviceState = PmIoctlQueryDiskSignature(a1, a2);
          goto LABEL_14;
        }
        v61 = v60 - 32788;
        if ( !v61 )
        {
          DeviceState = PmIoctlReauctionDisk((__int64)a1);
          goto LABEL_14;
        }
        v62 = v61 - 4;
        if ( !v62 )
        {
          DeviceState = PmIoctlCreateSpacesMetadata(a1, a2);
          goto LABEL_14;
        }
        if ( v62 == 4 )
        {
          DeviceState = PmIoctlDeleteSpacesMetadata(a1);
          goto LABEL_14;
        }
        goto LABEL_51;
      }
      if ( v28 != 508440 )
      {
        v53 = v28 - 507992;
        if ( !v53 )
        {
          DeviceState = PmIoctlCreateDisk(a1, a2);
          goto LABEL_14;
        }
        v54 = v53 - 112;
        if ( !v54 )
        {
          DeviceState = PmIoctlUpdateDriveSize(a1, a2);
          goto LABEL_14;
        }
        v55 = v54 - 8;
        if ( !v55 )
        {
          DeviceState = PmIoctlGrowPartition(a1, a2);
          goto LABEL_14;
        }
        v56 = v55 - 48;
        if ( !v56 )
        {
          DeviceState = PmIoctlDeleteDriveLayout(a1);
          goto LABEL_14;
        }
        v57 = v56 - 268;
        if ( !v57 )
        {
          DeviceState = PmIoctlSetSnapshotInfo(a1, a2);
          goto LABEL_14;
        }
        if ( v57 == 4 )
        {
          DeviceState = PmIoctlResetSnapshotInfo(a1);
          goto LABEL_14;
        }
        goto LABEL_51;
      }
      PmEtwControlStart(v2, a2);
      v58 = PmIoctlSetClusterInfo(a1, a2);
LABEL_111:
      v18 = v58;
      PmEtwControlComplete(v2, a2, v58);
      goto LABEL_113;
    }
    v19 = 1;
LABEL_18:
    DeviceState = PmIoctlIsClustered((__int64)a1, a2, v19);
    goto LABEL_14;
  }
  if ( v9 != 475676 )
  {
    v10 = v9 - 458784;
    if ( !v10 )
    {
      DeviceState = PmIoctlPerformance(a1, a2);
      goto LABEL_14;
    }
    v11 = v10 - 4;
    if ( !v11 )
    {
      DeviceState = PmIoctlIsWritable(a1, a2);
      goto LABEL_14;
    }
    v12 = v11 - 60;
    if ( !v12 )
    {
      DeviceState = PmIoctlPerformanceOff(a1);
      goto LABEL_14;
    }
    v13 = v12 - 144;
    if ( !v13 )
    {
      DeviceState = PmIoctlGetDiskAttributes(a1, a2);
      goto LABEL_14;
    }
    v14 = v13 - 8;
    if ( v14 )
    {
      v15 = v14 - 284;
      if ( !v15 )
      {
        DeviceState = PmIoctlGetClusterInfo(a1, a2);
        goto LABEL_14;
      }
      v16 = v15 - 16;
      if ( !v16 )
      {
        DeviceState = PmIoctlGetPerformanceInfo(a1, a2);
        goto LABEL_14;
      }
      if ( v16 == 15840 )
      {
        DeviceState = PmIoctlGetPartitionInfo(a1, a2);
LABEL_14:
        v18 = DeviceState;
LABEL_113:
        *((_DWORD *)a2 + 12) = v18;
        IofCompleteRequest(a2, 0);
        goto LABEL_114;
      }
      goto LABEL_32;
    }
    v19 = 0;
    goto LABEL_18;
  }
  Property = PmIoctlAreVolumesReady((__int64)a1, (__int64)a2);
LABEL_103:
  v18 = Property;
LABEL_114:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
  return v18;
}
