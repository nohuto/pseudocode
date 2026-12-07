/*
 * XREFs of ndisWMIDispatch
 * Callers:
 *     ?ndisWMIIrpDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     _guard_dispatch_icall
 *     ndisWmiEnableEvents
 *     ndisWmiRegister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

NTSTATUS __fastcall ndisWMIDispatch(__int64 a1, struct _NDIS_MINIPORT_BLOCK *a2, _IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v4; // r12d
  struct _GUID *FileName; // rbx
  unsigned int LowPart; // r14d
  struct tagWNODE_ALL_DATA *Parameters; // rbp
  _NDIS_GUID *pNdisGuidMap; // rax
  unsigned int v12; // edx
  bool v13; // zf
  unsigned int Flags; // ecx
  int v15; // ebx
  unsigned __int64 v16; // rax
  __int64 v18; // r9
  _IO_STACK_LOCATION *v19; // rcx
  __int64 (__fastcall *v20)(__int64, _IRP *); // rax
  unsigned __int16 v21; // r9
  char v22[8]; // [rsp+30h] [rbp-38h]
  unsigned int v23; // [rsp+78h] [rbp+10h] BYREF

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  FileName = (struct _GUID *)CurrentStackLocation->Parameters.QueryDirectory.FileName;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Parameters = (struct tagWNODE_ALL_DATA *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v23 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x49u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a2,
      a3);
  }
  if ( a2->Header.Type != 17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Du,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        a1,
        a3);
    }
    v19 = a3->Tail.Overlay.CurrentStackLocation;
    if ( a2->Header.Type == 17 )
    {
      if ( v19->MajorFunction != 18 )
      {
        v4 = -1073741637;
      }
    }
    else
    {
      if ( a2->Header.Type == 9 )
      {
        v20 = (__int64 (__fastcall *)(__int64, _IRP *))*((_QWORD *)&a2->Reserved28 + v19->MajorFunction);
        if ( v20 )
        {
          v4 = v20(a1, a3);
LABEL_36:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xBu,
              0x1Eu,
              (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
              a1,
              a3);
          }
          return v4;
        }
      }
      v4 = -1073741637;
    }
    a3->IoStatus.Status = v4;
    IofCompleteRequest(a3, 2);
    goto LABEL_36;
  }
  if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
  {
    ++a3->CurrentLocation;
    ++a3->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(a2->NextDeviceObject, a3);
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x4Bu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiQueryAllData(a2, 0LL, FileName, Parameters, LowPart, &v23);
      goto LABEL_22;
    case 1u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x4Cu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiQuerySingleInstance(a2, 0LL, (struct tagWNODE_SINGLE_INSTANCE *)Parameters, LowPart, &v23);
      goto LABEL_22;
    case 2u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x4Du,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiChangeSingleInstance(a2, 0LL, (struct tagWNODE_SINGLE_INSTANCE *const)Parameters);
      goto LABEL_22;
    case 3u:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v21 = 78;
      goto LABEL_50;
    case 4u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x50u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiEnableEvents((__int64)a2, FileName);
      goto LABEL_22;
    case 5u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x51u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x12u,
            0x46u,
            (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
            a2);
        }
      }
      pNdisGuidMap = a2->pNdisGuidMap;
      if ( !pNdisGuidMap )
      {
        goto LABEL_72;
      }
      v12 = 0;
      break;
    case 6u:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v21 = 82;
      goto LABEL_50;
    case 7u:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v21 = 83;
LABEL_50:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        v21,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a2);
LABEL_51:
      v15 = -1073741637;
      a3->IoStatus.Status = -1073741637;
      goto LABEL_68;
    case 8u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x4Au,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiRegister(a2, (__int64)FileName, (int *)Parameters, LowPart, &v23);
      goto LABEL_22;
    case 9u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x4Fu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2);
      }
      v15 = ndisWmiExecuteMethod(a2, 0LL, (struct tagWNODE_METHOD_ITEM *)Parameters, LowPart, &v23);
      goto LABEL_22;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v22 = CurrentStackLocation->MinorFunction;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x54u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a2,
          *(_QWORD *)v22);
      }
      v15 = -1073741808;
      a3->IoStatus.Status = -1073741808;
      goto LABEL_68;
  }
  while ( v12 < a2->cNdisGuidMap )
  {
    if ( FileName )
    {
      v18 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&FileName->Data1;
      if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&FileName->Data1 )
      {
        v18 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)FileName->Data4;
      }
      v13 = v18 == 0;
    }
    else
    {
      if ( (pNdisGuidMap->Flags & 2) == 0 )
      {
        goto LABEL_14;
      }
      v13 = pNdisGuidMap->Oid == 0;
    }
    if ( v13 )
    {
      if ( pNdisGuidMap )
      {
        Flags = pNdisGuidMap->Flags;
        if ( (Flags & 2) != 0 )
        {
          v15 = 0;
          pNdisGuidMap->Flags = Flags & 0x7FFFFFFF;
        }
        else
        {
          v15 = -1073741808;
        }
        goto LABEL_20;
      }
      break;
    }
LABEL_14:
    ++v12;
    ++pNdisGuidMap;
  }
LABEL_72:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0x47u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a2);
  }
  v15 = -1073741811;
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = v15;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x48u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a2,
      *(_QWORD *)v22);
  }
LABEL_22:
  a3->IoStatus.Status = v15;
  if ( v15 == -1073741789 )
  {
    v16 = v23;
  }
  else
  {
    if ( v15 >= 0 )
    {
      v4 = v23;
    }
LABEL_68:
    v16 = v4;
  }
  a3->IoStatus.Information = v16;
  IofCompleteRequest(a3, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = v15;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x55u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a2,
      *(_QWORD *)v22);
  }
  return v15;
}
