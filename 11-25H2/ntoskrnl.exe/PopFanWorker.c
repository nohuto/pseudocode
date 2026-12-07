/*
 * XREFs of PopFanWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IofCallDriver
 *     IoReuseIrp
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopFanSetNoiseImpact
 *     PopFanSetupRpmBuckets
 *     PopFanUpdateRunningState
 *     PopFanUpdateSpeed
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 */

__int64 __fastcall PopFanWorker(__int64 a1)
{
  IRP *v1; // r13
  unsigned __int8 v3; // si
  char v4; // r15
  char v5; // r12
  int Status; // eax
  char v7; // al
  IRP *v8; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v10; // rax
  struct _DEVICE_OBJECT *v11; // rcx
  __int64 *v13; // rax
  char *v14; // rdx
  __int64 v15; // [rsp+38h] [rbp-49h] BYREF
  __int64 v16; // [rsp+40h] [rbp-41h] BYREF
  int v17; // [rsp+48h] [rbp-39h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR v19[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-9h]
  __int64 v21; // [rsp+80h] [rbp-1h]
  __int64 *v22; // [rsp+88h] [rbp+7h]
  __int64 v23; // [rsp+90h] [rbp+Fh]
  __int64 *v24; // [rsp+98h] [rbp+17h]
  __int64 v25; // [rsp+A0h] [rbp+1Fh]

  v1 = *(IRP **)(a1 + 56);
  DeviceObject = *(PDEVICE_OBJECT *)(a1 + 48);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 400));
  if ( *(_BYTE *)(a1 + 440) )
  {
    *(_BYTE *)(a1 + 64) = 4;
    goto LABEL_32;
  }
  Status = v1->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( Status == -1073741667 || Status == -1073741536 )
    {
      if ( *(_BYTE *)(a1 + 64) == 1 )
      {
        PopFanSetNoiseImpact(a1, 0);
      }
      v3 = *(_BYTE *)(a1 + 64);
      goto LABEL_15;
    }
    if ( (unsigned int)dword_140E07710 > 5 )
    {
      v16 = a1;
      v20 = &v16;
      LODWORD(v15) = *(unsigned __int8 *)(a1 + 64);
      v21 = 8LL;
      v22 = &v15;
      v23 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07710,
        (unsigned __int8 *)&dword_14004EB0C,
        0LL,
        0LL,
        4u,
        v19);
    }
    if ( *(_BYTE *)(a1 + 64) == 1 )
    {
LABEL_52:
      PopFanSetNoiseImpact(a1, 0);
      goto LABEL_14;
    }
    if ( *(_BYTE *)(a1 + 64) != 2 )
    {
      if ( *(_BYTE *)(a1 + 64) != 3 )
      {
        goto LABEL_15;
      }
      if ( (unsigned int)dword_140E07710 > 2 )
      {
        v16 = a1;
        v20 = &v16;
        v21 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07710,
          (unsigned __int8 *)byte_14004EAD9,
          0LL,
          0LL,
          3u,
          v19);
      }
      goto LABEL_52;
    }
LABEL_32:
    if ( *(_BYTE *)(a1 + 80) )
    {
      v5 = 1;
      *(_BYTE *)(a1 + 80) = 0;
    }
    KeSetEvent((PRKEVENT)(a1 + 416), 0, 0);
    goto LABEL_20;
  }
  if ( (unsigned int)dword_140E07710 > 5 )
  {
    v15 = a1;
    v20 = &v15;
    v17 = *(unsigned __int8 *)(a1 + 64);
    v21 = 8LL;
    v22 = (__int64 *)&v17;
    v23 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_14004ECC3, 0LL, 0LL, 4u, v19);
  }
  if ( *(_BYTE *)(a1 + 64) )
  {
    if ( *(_BYTE *)(a1 + 64) == 1 )
    {
      PopFanSetupRpmBuckets(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 64) == 2 )
      {
        if ( (unsigned int)dword_140E07710 > 5 )
        {
          v16 = a1;
          v20 = &v16;
          LODWORD(v15) = *(unsigned __int8 *)(a1 + 72);
          v21 = 8LL;
          v22 = &v15;
          v17 = *(_DWORD *)(a1 + 76);
          v24 = (__int64 *)&v17;
          v23 = 4LL;
          v25 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E07710,
            (unsigned __int8 *)&byte_14004EC87,
            0LL,
            0LL,
            5u,
            v19);
        }
        v7 = *(_BYTE *)(a1 + 72);
        if ( *(_BYTE *)(a1 + 80) )
        {
          if ( v7 )
          {
            goto LABEL_42;
          }
        }
        else if ( !v7 )
        {
LABEL_42:
          PopFanUpdateSpeed(a1, *(_DWORD *)(a1 + 76));
          v3 = (*(_BYTE *)(a1 + 88) != 0) + 2;
          goto LABEL_15;
        }
        v5 = 1;
        *(_BYTE *)(a1 + 80) = v7;
        v4 = v7;
        goto LABEL_42;
      }
      if ( *(_BYTE *)(a1 + 64) != 3 )
      {
        if ( *(_BYTE *)(a1 + 64) == 4 )
        {
          if ( (unsigned int)dword_140E07710 > 2 )
          {
            v15 = a1;
            v13 = &v15;
            v14 = (char *)qword_14004EC60;
            goto LABEL_37;
          }
        }
        else if ( (unsigned int)dword_140E07710 > 2 )
        {
          v15 = a1;
          v13 = &v15;
          v14 = byte_14004EC31;
LABEL_37:
          v20 = v13;
          v21 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)v14, 0LL, 0LL, 3u, v19);
          goto LABEL_15;
        }
        goto LABEL_15;
      }
      if ( (unsigned int)dword_140E07710 > 5 )
      {
        v16 = a1;
        v20 = &v16;
        v17 = *(_DWORD *)(a1 + 92);
        v21 = 8LL;
        v22 = (__int64 *)&v17;
        LODWORD(v15) = *(_DWORD *)(a1 + 96);
        v24 = &v15;
        v23 = 4LL;
        v25 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07710,
          (unsigned __int8 *)&byte_14004EBE7,
          0LL,
          0LL,
          5u,
          v19);
      }
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(a1 + 92);
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 96);
    }
LABEL_14:
    v3 = 2;
    goto LABEL_15;
  }
  if ( (unsigned int)dword_140E07710 > 2 )
  {
    v16 = a1;
    v13 = &v16;
    v14 = byte_14004EBBD;
    goto LABEL_37;
  }
LABEL_15:
  if ( (unsigned int)dword_140E07710 > 5 )
  {
    v20 = &v16;
    v16 = a1;
    v22 = &v15;
    v21 = 8LL;
    LODWORD(v15) = v3;
    v23 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)&byte_14004EB87, 0LL, 0LL, 4u, v19);
  }
  switch ( v3 )
  {
    case 1u:
      v8 = *(IRP **)(a1 + 56);
      IoReuseIrp(v8, STATUS_NOT_SUPPORTED);
      CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.Create.Options = 0;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2703940;
      CurrentStackLocation[-1].Parameters.Read.Length = 20;
      v8->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 108);
LABEL_19:
      v10 = v1->Tail.Overlay.CurrentStackLocation;
      v10[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopFanIrpComplete;
      v11 = DeviceObject;
      v10[-1].Context = (PVOID)a1;
      v10[-1].Control = -32;
      *(_BYTE *)(a1 + 64) = v3;
      IofCallDriver(v11, v1);
      goto LABEL_20;
    case 2u:
      PopPrepareIoctl(*(IRP **)(a1 + 56), 0x294240u, 1, (struct _IRP *)(a1 + 68), 0xCu, 0xCu, v15, v16);
      goto LABEL_19;
    case 3u:
      PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298248u, 1, (struct _IRP *)(a1 + 92), 8u, 0, v15, v16);
      goto LABEL_19;
  }
  if ( (unsigned int)dword_140E07710 > 2 )
  {
    v16 = a1;
    v20 = &v16;
    LODWORD(v15) = *(unsigned __int8 *)(a1 + 64);
    v21 = 8LL;
    v22 = &v15;
    v23 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_14004EB47, 0LL, 0LL, 4u, v19);
  }
LABEL_20:
  if ( v5 )
  {
    PopFanUpdateRunningState(v4);
  }
  return PopReleaseRwLock((signed __int64 *)(a1 + 400));
}
