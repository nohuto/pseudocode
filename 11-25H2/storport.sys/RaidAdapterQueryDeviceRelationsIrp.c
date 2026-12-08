/*
 * XREFs of RaidAdapterQueryDeviceRelationsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardIrp
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRescanBus
 *     RaidNtStatusToStorStatus
 *     RaidpBuildAdapterBusRelations
 *     StorAdapterNVMeEnumerateZNS
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterQueryDeviceRelationsIrp(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  NTSTATUS v7; // r13d
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 Logger; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  int *v15; // rax
  unsigned __int64 v16; // rdx
  char v17; // r12
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // r15
  char v21; // r14
  char v22; // r11
  char v23; // cl
  char v24; // r8
  char v25; // al
  int v26; // eax
  const EVENT_DESCRIPTOR *v27; // rdx
  int v28; // r14d
  __int64 v29; // rcx
  char *v30; // r11
  int v31; // eax
  unsigned int *v32; // r12
  __int64 v33; // rax
  unsigned __int64 v34; // r14
  _BYTE *v35; // rax
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned __int16 *v38; // r14
  __int64 v39; // r12
  void (__fastcall *v40)(__int64, __int64, _QWORD, unsigned __int16 *, int); // r15
  int v41; // eax
  signed __int32 v42[8]; // [rsp+0h] [rbp-99h] BYREF
  __int64 v43; // [rsp+20h] [rbp-79h]
  __int64 v44; // [rsp+28h] [rbp-71h]
  __int64 v45; // [rsp+30h] [rbp-69h]
  __int64 v46; // [rsp+38h] [rbp-61h]
  __int64 v47; // [rsp+40h] [rbp-59h]
  __int64 v48; // [rsp+48h] [rbp-51h]
  __int64 v49; // [rsp+50h] [rbp-49h]
  char v50; // [rsp+60h] [rbp-39h] BYREF
  char v51; // [rsp+61h] [rbp-38h]
  char v52; // [rsp+62h] [rbp-37h]
  unsigned __int16 v53; // [rsp+64h] [rbp-35h]
  int v54; // [rsp+68h] [rbp-31h] BYREF
  __int64 v55; // [rsp+70h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v56; // [rsp+78h] [rbp-21h] BYREF
  GUID Guid; // [rsp+90h] [rbp-9h] BYREF
  GUID v58; // [rsp+A0h] [rbp+7h] BYREF

  v2 = 0;
  v54 = 0;
  v53 = 0;
  memset(&v56, 0, sizeof(v56));
  v50 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1, a2);
  }
  v5 = *(_QWORD *)(a2 + 184);
  v55 = 0LL;
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      if ( (byte_140176512 & 0x20) != 0 )
      {
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v37, &EventPnpRequestComplete, &Guid, a2, v43);
      }
    }
    return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0
    && (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 4264)) > 300000000 )
  {
    *(_BYTE *)(a1 + 106) = 1;
  }
  v6 = a1;
  if ( *(int *)(*(_QWORD *)(a1 + 608) + 184LL) >= 0 )
  {
LABEL_5:
    v7 = RaidAdapterRescanBus(v6, &v54, &v50);
    if ( v7 < 0 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v28 = StorAdapterNVMeEnumerateZNS(a1, &v54, &v50);
  if ( StorEtwLoggingEnabled )
  {
    v58 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v58);
    if ( (byte_140176513 & 0x40) != 0 )
    {
      LODWORD(v43) = v28;
      McTemplateK0pd_EtwWriteTransfer(v29, &EventNVMeEnumerate, &v58, a2, v43);
    }
  }
  if ( v28 < 0 )
  {
    v6 = a1;
    goto LABEL_5;
  }
LABEL_6:
  v7 = RaidpBuildAdapterBusRelations(a1, &v55);
  v54 = v7;
LABEL_7:
  if ( v50 )
  {
    v38 = *(unsigned __int16 **)(a1 + 4840);
    *(_BYTE *)(a1 + 104) &= ~0x40u;
    *(_QWORD *)(a1 + 4840) = 0LL;
    if ( v38 )
    {
      v53 = *v38;
    }
    v39 = *(_QWORD *)(a1 + 4856);
    v40 = *(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *, int))(a1 + 4848);
    *(_QWORD *)(a1 + 4856) = 0LL;
    *(_QWORD *)(a1 + 4848) = 0LL;
    *(_QWORD *)(a1 + 4828) = 0LL;
    _InterlockedOr(v42, 0);
    _InterlockedExchange((volatile __int32 *)(a1 + 4824), 0);
    if ( v40 )
    {
      RaidAdapterAcquireStartIoLock(a1, &v56);
      v41 = RaidNtStatusToStorStatus(v54);
      v40(*(_QWORD *)(a1 + 616) + 16LL, v39, v53, v38, v41);
      RaidAdapterReleaseStartIoLock(a1, &v56);
    }
  }
  *(_QWORD *)(a2 + 56) = v55;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v7 >= 0 )
  {
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      if ( (byte_140176512 & 0x20) != 0 )
      {
        LODWORD(v43) = v7;
        McTemplateK0pd_EtwWriteTransfer(v13, &EventPnpRequestComplete, &Guid, a2, v43);
      }
    }
    v14 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v14 - 72) = *(_OWORD *)v14;
    *(_OWORD *)(v14 - 56) = *(_OWORD *)(v14 + 16);
    *(_OWORD *)(v14 - 40) = *(_OWORD *)(v14 + 32);
    *(_QWORD *)(v14 - 24) = *(_QWORD *)(v14 + 48);
    *(_BYTE *)(v14 - 69) = 0;
    v7 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), (PIRP)a2);
    goto LABEL_14;
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v8 )
  {
    goto LABEL_13;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_13;
    }
    v27 = &EventNonReadWriteRequestComplete;
    goto LABEL_42;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_13;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v2 = *v15;
        }
        LODWORD(v44) = *(_DWORD *)(a2 + 48);
        LODWORD(v43) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v43, v44);
      }
      goto LABEL_13;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_13;
    }
    v27 = &EventPnpRequestComplete;
LABEL_42:
    LODWORD(v43) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v9, v27, &Guid, a2, v43);
    goto LABEL_13;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_13;
  }
  v16 = *(_QWORD *)(v10 + 8);
  v17 = 0;
  v52 = 0;
  v18 = 0LL;
  v19 = 0;
  v50 = 0;
  v20 = 0;
  v51 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v23 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
LABEL_34:
      LOBYTE(v9) = v23 - 8;
      if ( (v9 & 0x5D) == 0 )
      {
        v24 = *(_BYTE *)(v16 + 3);
        if ( v24 == 1 || !v18 || !v19 )
        {
          goto LABEL_36;
        }
        LOBYTE(v16) = 0;
        v9 = (unsigned __int64)&v18[v19];
        v35 = v18 + 8;
        if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v35 <= v9 )
          {
            LOBYTE(v16) = 1;
            v21 = v18[2];
            v20 = v18[1] & 0xF;
            v22 = v18[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v35 <= v9 )
          {
            v20 = v18[2] & 0xF;
            v36 = v19;
            if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
            {
              v36 = (unsigned __int8)v18[7] + 8;
            }
            v9 = (unsigned __int64)(v18 + 13);
            v16 = (unsigned __int64)&v18[v36];
            if ( (unsigned __int64)(v18 + 13) > v16 )
            {
              v50 = 0;
            }
            else
            {
              v50 = v18[12];
            }
            if ( (unsigned __int64)(v18 + 14) > v16 )
            {
              v51 = 0;
            }
            else
            {
              v51 = *(_BYTE *)v9;
            }
            LOBYTE(v16) = 1;
          }
          v22 = v51;
          v21 = v50;
        }
        if ( (_BYTE)v16 )
        {
          LOBYTE(v2) = v21;
          v25 = v22;
        }
        else
        {
LABEL_36:
          v20 = 0;
          v25 = 0;
        }
        v49 = a2;
        LOBYTE(v48) = v25;
        v26 = *(_DWORD *)(a2 + 48);
        LOBYTE(v47) = v2;
        LOBYTE(v46) = v20;
        LOBYTE(v45) = v17;
        LOBYTE(v44) = v24;
        LODWORD(v43) = v26;
        McTemplateK0pduuuuup_EtwWriteTransfer(v9, v16, &Guid, a2, v43, v44, v45, v46, v47, v48, a2);
      }
    }
    goto LABEL_13;
  }
  v30 = 0LL;
  LOBYTE(v53) = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_13;
  }
  v31 = *(_DWORD *)(v16 + 56);
  v9 = 0LL;
  v54 = 0;
  LODWORD(v55) = v31;
  if ( !v31 )
  {
    goto LABEL_60;
  }
  v32 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v33 = *v32;
    if ( (unsigned int)v33 < 0x80 )
    {
      goto LABEL_83;
    }
    v34 = *(unsigned int *)(v16 + 16);
    if ( (unsigned int)v33 >= (unsigned int)v34 )
    {
      goto LABEL_83;
    }
    if ( *(_DWORD *)(v33 + v16) == 64 )
    {
      v9 = v33 + 40;
      if ( v33 + 40 <= v34 )
      {
        if ( *(_BYTE *)(v33 + v16 + 10) )
        {
          v30 = (char *)((unsigned int)v33 + v16 + 24);
        }
        v18 = *(_BYTE **)(v33 + v16 + 16);
        goto LABEL_81;
      }
      goto LABEL_57;
    }
    v9 = (unsigned int)(*(_DWORD *)(v33 + v16) - 65);
    if ( *(_DWORD *)(v33 + v16) == 65 )
    {
      v9 = v33 + 56;
      if ( v33 + 56 <= v34 )
      {
        LOBYTE(v53) = 1;
        if ( *(_BYTE *)(v33 + v16 + 10) )
        {
          v30 = (char *)((unsigned int)v33 + v16 + 24);
        }
        v18 = *(_BYTE **)((unsigned int)v33 + v16 + 16);
        v19 = *(_BYTE *)((unsigned int)v33 + v16 + 9);
        v52 = *(_BYTE *)(v33 + v16 + 8);
      }
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v33 + v16) == 66 )
    {
      v9 = v33 + 40;
      if ( v33 + 40 <= v34 )
      {
        break;
      }
    }
LABEL_57:
    if ( (_BYTE)v53 )
    {
      goto LABEL_58;
    }
    LODWORD(v9) = v54;
LABEL_83:
    v9 = (unsigned int)(v9 + 1);
    ++v32;
    v54 = v9;
    if ( (unsigned int)v9 >= (unsigned int)v55 )
    {
LABEL_58:
      v17 = v52;
      goto LABEL_59;
    }
  }
  if ( *(_DWORD *)(v33 + v16 + 12) )
  {
    v30 = (char *)((unsigned int)v33 + v16 + 32);
  }
  v18 = *(_BYTE **)(v33 + v16 + 24);
LABEL_81:
  v17 = *(_BYTE *)(v33 + v16 + 8);
  v19 = *(_BYTE *)(v33 + v16 + 9);
LABEL_59:
  v21 = 0;
LABEL_60:
  if ( v30 )
  {
    v23 = *v30;
    v22 = 0;
    goto LABEL_34;
  }
LABEL_13:
  IofCompleteRequest((PIRP)a2, 0);
LABEL_14:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    LODWORD(v44) = v7;
    WPP_SF_qqD(Logger, 0xFu, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1, a2, v44);
  }
  return v7;
}
