/*
 * XREFs of ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0
 * Callers:
 *     <none>
 * Callees:
 *     PartitionPassThrough @ 0x140004460 (PartitionPassThrough.c)
 *     PartitionIoctlVerify @ 0x140007EF0 (PartitionIoctlVerify.c)
 *     PartitionIoctlVolumePostOnline @ 0x140007FF0 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlGetPartitionInfo @ 0x14001FCA4 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlManageBypassIo @ 0x14001FDCC (PartitionIoctlManageBypassIo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x140020010 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x140020194 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x140020258 (PartitionIoctlSetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x140028440 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlQueryProperty @ 0x1400287E0 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x140028864 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlBandmgmt @ 0x140028A50 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetDeviceNumber @ 0x140028DC0 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlGetLengthInfo @ 0x140029120 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x14002A448 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlDsm @ 0x14002B610 (PartitionIoctlDsm.c)
 */

__int64 __fastcall PartitionDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rdx
  unsigned int v5; // eax
  __int64 v7; // rsi
  KIRQL v8; // al
  void *v9; // rbp
  KIRQL v10; // di
  unsigned __int32 v11; // ebx
  unsigned int v12; // eax
  unsigned int DeviceNumber; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  bool v24; // zf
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

  v2 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 24);
  switch ( v5 )
  {
    case 0x560030u:
      goto LABEL_5;
    case 0x2D1400u:
      return PartitionIoctlQueryProperty(a1, a2);
    case 0x2D9404u:
      return PartitionIoctlDsm(a1, a2);
  }
  if ( v5 > 0x2D0C14 )
  {
    if ( v5 <= 0x2DD498 )
    {
      if ( v5 != 3003544 )
      {
        if ( v5 > 0x2D4800 )
        {
          v36 = v5 - 2967556;
          if ( !v36 )
            goto LABEL_5;
          v37 = v36 - 4;
          if ( !v37 )
            goto LABEL_5;
          v38 = v37 - 33808;
          if ( !v38 )
            goto LABEL_5;
          if ( v38 != 2172 )
            return PartitionPassThrough(a1, a2);
        }
        else
        {
          if ( v5 == 2967552 )
            goto LABEL_5;
          v12 = v5 - 2953344;
          if ( !v12 )
          {
            DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2);
LABEL_20:
            v2 = DeviceNumber;
LABEL_21:
            *((_DWORD *)a2 + 12) = v2;
            IofCompleteRequest(a2, 0);
            return v2;
          }
          v17 = v12 - 4;
          if ( !v17 )
          {
            DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2);
            goto LABEL_20;
          }
          v34 = v17 - 1032;
          if ( v34 )
          {
            v35 = v34 - 16;
            if ( v35 )
            {
              if ( v35 != 431 )
                return PartitionPassThrough(a1, a2);
              goto LABEL_5;
            }
          }
        }
      }
      return PartitionIoctlBandmgmt(a1, a2);
    }
    if ( v5 <= 0x4DC010 )
    {
      if ( v5 == 5095440 )
        goto LABEL_5;
      v14 = v5 - 3003552;
      if ( v14 )
      {
        v15 = v14 - 8;
        if ( v15 )
        {
          v39 = v15 - 2042728;
          if ( v39 && v39 != 4 )
            return PartitionPassThrough(a1, a2);
          goto LABEL_5;
        }
      }
      return PartitionIoctlBandmgmt(a1, a2);
    }
    v21 = v5 - 5095444;
    if ( !v21 )
      goto LABEL_5;
    v22 = v21 - 589812;
    if ( v22 )
    {
      v23 = v22 - 92;
      if ( v23 )
      {
        v24 = v23 == 999351;
        goto LABEL_41;
      }
    }
    else if ( !*((_BYTE *)a2 + 64) )
    {
      goto LABEL_21;
    }
    DeviceNumber = PartitionIoctlVolumePostOnline(a1);
    goto LABEL_20;
  }
  if ( v5 == 2952212 )
    goto LABEL_5;
  if ( v5 > 0x74004 )
  {
    if ( v5 <= 0x7480C )
    {
      if ( v5 != 477196 )
      {
        v16 = v5 - 475228;
        if ( !v16 )
        {
          DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2);
          goto LABEL_20;
        }
        v29 = v16 - 1956;
        if ( v29 )
        {
          v30 = v29 - 4;
          if ( v30 )
          {
            if ( v30 != 4 )
              return PartitionPassThrough(a1, a2);
          }
        }
      }
      goto LABEL_5;
    }
    v31 = v5 - 507912;
    if ( !v31 )
    {
      DeviceNumber = PartitionIoctlSetPartitionInfo(a1, a2);
      goto LABEL_20;
    }
    v32 = v31 - 68;
    if ( !v32 )
    {
      DeviceNumber = PartitionIoctlSetPartitionInfoEx(a1, a2);
      goto LABEL_20;
    }
    v33 = v32 - 160;
    if ( !v33 )
    {
      DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2);
      goto LABEL_20;
    }
    if ( v33 != 2443220 )
      return PartitionPassThrough(a1, a2);
    return PartitionIoctlManageBypassIo(a1, a2);
  }
  else
  {
    if ( v5 == 475140 )
    {
      DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2);
      goto LABEL_20;
    }
    if ( v5 > 0x70048 )
    {
      v18 = v5 - 458832;
      if ( v18 )
      {
        v19 = v18 - 80;
        if ( v19 )
        {
          v20 = v19 - 72;
          if ( !v20 )
          {
            DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2);
            goto LABEL_20;
          }
          if ( v20 != 2840 )
            return PartitionPassThrough(a1, a2);
        }
      }
      goto LABEL_5;
    }
    if ( v5 == 458824 )
    {
      DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2);
      goto LABEL_20;
    }
    v25 = v5 - 266264;
    if ( !v25 )
      goto LABEL_5;
    v26 = v25 - 8;
    if ( !v26 )
      goto LABEL_5;
    v27 = v26 - 192480;
    if ( !v27 )
      goto LABEL_5;
    v28 = v27 - 20;
    if ( v28 )
    {
      v24 = v28 == 16;
LABEL_41:
      if ( !v24 )
        return PartitionPassThrough(a1, a2);
LABEL_5:
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) = v4 + 72;
      v7 = *((_QWORD *)a1 + 8);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 24) + 112LL));
      v9 = *(void **)(v7 + 16);
      v10 = v8;
      ObfReferenceObject(v9);
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v7 + 24) + 112LL), v10);
      v11 = IofCallDriver((PDEVICE_OBJECT)v9, a2);
      ObfDereferenceObject(v9);
      return v11;
    }
    return PartitionIoctlVerify(a1, a2);
  }
}
