/*
 * XREFs of RaUnitProtocolCommandIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaGetProtocolCommandEffects
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaValidateProtocolCommandIoctl
 */

NTSTATUS __fastcall RaUnitProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *v5; // rdi
  NTSTATUS ProtocolCommandEffects; // r14d
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rdx
  char v14; // r12
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r13
  char *v20; // r11
  unsigned int v21; // eax
  unsigned int v22; // r8d
  unsigned int *v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  unsigned __int64 v30; // r8
  char v31; // al
  char v32; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int8 v33[3]; // [rsp+61h] [rbp-8h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-5h]
  int v35; // [rsp+68h] [rbp-1h]
  __int64 v36; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v2 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  v32 = 0;
  v33[0] = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    ProtocolCommandEffects = STATUS_INFO_LENGTH_MISMATCH;
  }
  else
  {
    if ( SHIDWORD(a2->AssociatedIrp.MasterIrp->MdlAddress) < 0 )
    {
      ++a2->CurrentLocation;
      a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
      return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    }
    ProtocolCommandEffects = RaValidateProtocolCommandIoctl(*(_QWORD *)(a1 + 8), a2);
    if ( ProtocolCommandEffects >= 0 )
    {
      ProtocolCommandEffects = RaGetProtocolCommandEffects(*(_QWORD **)(a1 + 8), v5, &v32, v33);
      if ( ProtocolCommandEffects >= 0 )
      {
        a2 = v5;
        if ( v32 )
        {
          ++v5->CurrentLocation;
          ++v5->Tail.Overlay.CurrentStackLocation;
          return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
        }
        ProtocolCommandEffects = RaidUnitSendSrbProtocolCommandSynchronously(a1, v5, v33[0]);
        if ( ProtocolCommandEffects >= 0 )
        {
          goto LABEL_12;
        }
      }
    }
  }
  v5->IoStatus.Information = 0LL;
LABEL_12:
  v8 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v5->Tail.CompletionKey + 21) = -84;
  v5->IoStatus.Status = ProtocolCommandEffects;
  if ( v8 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(v5, &Guid);
  v10 = (__int64)v5->Tail.Overlay.CurrentStackLocation;
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_78;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_77;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_78;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)v5->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, v5, v2, v5->IoStatus.Status);
      }
      goto LABEL_78;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_78;
    }
    v12 = &EventPnpRequestComplete;
LABEL_77:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, v5, v5->IoStatus.Status);
    goto LABEL_78;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_78;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v32 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_54;
    }
    goto LABEL_78;
  }
  v20 = 0LL;
  v33[0] = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_78;
  }
  v21 = *(_DWORD *)(v13 + 56);
  v9 = 0LL;
  v35 = 0;
  v34 = v21;
  if ( !v21 )
  {
    goto LABEL_51;
  }
  v22 = v34;
  v23 = (unsigned int *)(v13 + 120);
  v36 = v13 + 120;
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_44:
    v9 = (unsigned int)(v9 + 1);
    v23 = (unsigned int *)(v36 + 4);
    v35 = v9;
    v36 += 4LL;
    if ( (unsigned int)v9 >= v22 )
    {
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v24 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v24 + v13) - 65);
    if ( *(_DWORD *)(v24 + v13) == 65 )
    {
      v9 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v33[0] = 1;
        if ( *(_BYTE *)(v24 + v13 + 10) )
        {
          v20 = (char *)(v24 + v13 + 24);
        }
        v14 = *(_BYTE *)(v24 + v13 + 8);
        v15 = *(_BYTE **)(v24 + v13 + 16);
        v16 = *(_BYTE *)(v24 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + v13) == 66 )
    {
      v9 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + v13 + 12) )
        {
          v20 = (char *)(v24 + v13 + 32);
        }
        v15 = *(_BYTE **)(v24 + v13 + 24);
        goto LABEL_50;
      }
    }
    goto LABEL_42;
  }
  v9 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_42:
    if ( v33[0] )
    {
      goto LABEL_51;
    }
    LODWORD(v9) = v35;
    v22 = v34;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v24 + v13 + 10) )
  {
    v20 = (char *)(v24 + v13 + 24);
  }
  v15 = *(_BYTE **)(v24 + v13 + 16);
LABEL_50:
  v16 = *(_BYTE *)(v24 + v13 + 9);
  v14 = *(_BYTE *)(v24 + v13 + 8);
LABEL_51:
  if ( v20 )
  {
    v26 = *v20;
    v18 = 0;
LABEL_54:
    LOBYTE(v9) = v26 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v13 + 3) == 1 || !v15 || !v16 )
      {
        goto LABEL_73;
      }
      v27 = 0;
      v9 = (unsigned __int64)&v15[v16];
      v28 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v9 )
        {
          v27 = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v29 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v29 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v30 = (unsigned __int64)&v15[v29];
          if ( (unsigned __int64)(v15 + 13) > v30 )
          {
            v32 = 0;
          }
          else
          {
            v32 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v30 )
          {
            v19 = *(_BYTE *)v9;
          }
          v27 = 1;
        }
        v18 = v32;
      }
      if ( v27 )
      {
        LOBYTE(v2) = v18;
        v31 = v19;
      }
      else
      {
LABEL_73:
        v17 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v9,
        v13,
        &Guid,
        v5,
        v5->IoStatus.Status,
        *(_BYTE *)(v13 + 3),
        v14,
        v17,
        v2,
        v31,
        v5);
    }
  }
LABEL_78:
  IofCompleteRequest(v5, 0);
  return ProtocolCommandEffects;
}
