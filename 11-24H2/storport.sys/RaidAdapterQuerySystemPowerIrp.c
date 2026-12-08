/*
 * XREFs of RaidAdapterQuerySystemPowerIrp
 * Callers:
 *     RaidAdapterQueryPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAcquireAdapterRemoveLock
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterQuerySystemPowerIrp(__int64 a1, _IRP *a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned int v6; // ebp
  bool v7; // zf
  unsigned __int64 v8; // rcx
  _IO_STACK_LOCATION *v9; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 ProviderId; // rdx
  char v13; // r14
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r13
  char v18; // r15
  char *v19; // r11
  unsigned int *v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-A8h]
  char v32; // [rsp+60h] [rbp-68h]
  int v33; // [rsp+64h] [rbp-64h]
  int v34; // [rsp+68h] [rbp-60h]
  unsigned int v35; // [rsp+6Ch] [rbp-5Ch]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, a1, a2);
  }
  v4 = RaidAcquireAdapterRemoveLock(a1);
  v5 = 0;
  v33 = v4;
  v6 = v4;
  if ( v4 >= 0 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v30 = a2->Tail.Overlay.CurrentStackLocation;
    v30[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))RaidAdapterQuerySystemPowerCompletionRoutine;
    v30[-1].Context = 0LL;
    v30[-1].Control = -32;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x22u,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a1,
        a2,
        259);
    }
    return 259LL;
  }
  else
  {
    v7 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = v4;
    if ( v7 )
    {
      goto LABEL_71;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v9 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v9->MajorFunction == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventNonReadWriteRequestComplete;
      goto LABEL_70;
    }
    if ( v9->MajorFunction != 15 )
    {
      if ( v9->MajorFunction != 27 )
      {
        goto LABEL_71;
      }
      if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v5 = *Information;
          }
          LODWORD(v31) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v8, (__int64)v9, &Guid, a2, v31, a2->IoStatus.Status);
        }
        goto LABEL_71;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventPnpRequestComplete;
LABEL_70:
      LODWORD(v31) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, v31);
      goto LABEL_71;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_71;
    }
    ProviderId = v9->Parameters.WMI.ProviderId;
    v13 = 0;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(ProviderId + 2) == 40 )
    {
      v19 = 0LL;
      v32 = 0;
      if ( *(_DWORD *)(ProviderId + 20) )
      {
        goto LABEL_71;
      }
      v8 = 0LL;
      v34 = 0;
      v35 = *(_DWORD *)(ProviderId + 56);
      if ( !v35 )
      {
        goto LABEL_46;
      }
      v20 = (unsigned int *)(ProviderId + 120);
      while ( 1 )
      {
        v21 = *v20;
        if ( (unsigned int)v21 >= 0x80 )
        {
          v22 = *(unsigned int *)(ProviderId + 16);
          if ( (unsigned int)v21 < (unsigned int)v22 )
          {
            if ( *(_DWORD *)(v21 + ProviderId) == 64 )
            {
              v8 = v21 + 40;
              if ( v21 + 40 <= v22 )
              {
                if ( *(_BYTE *)(v21 + ProviderId + 10) )
                {
                  v19 = (char *)(v21 + ProviderId + 24);
                }
                v14 = *(_BYTE **)(v21 + ProviderId + 16);
LABEL_44:
                v15 = *(_BYTE *)(v21 + ProviderId + 9);
                v13 = *(_BYTE *)(v21 + ProviderId + 8);
LABEL_45:
                v6 = v33;
LABEL_46:
                if ( v19 )
                {
                  v23 = *v19;
                  goto LABEL_49;
                }
                goto LABEL_71;
              }
            }
            else
            {
              v8 = (unsigned int)(*(_DWORD *)(v21 + ProviderId) - 65);
              if ( *(_DWORD *)(v21 + ProviderId) == 65 )
              {
                v8 = v21 + 56;
                if ( v21 + 56 <= v22 )
                {
                  v32 = 1;
                  if ( *(_BYTE *)(v21 + ProviderId + 10) )
                  {
                    v19 = (char *)(v21 + ProviderId + 24);
                  }
                  v13 = *(_BYTE *)(v21 + ProviderId + 8);
                  v14 = *(_BYTE **)(v21 + ProviderId + 16);
                  v15 = *(_BYTE *)(v21 + ProviderId + 9);
                }
              }
              else if ( *(_DWORD *)(v21 + ProviderId) == 66 )
              {
                v8 = v21 + 40;
                if ( v21 + 40 <= v22 )
                {
                  if ( *(_DWORD *)(v21 + ProviderId + 12) )
                  {
                    v19 = (char *)(v21 + ProviderId + 32);
                  }
                  v14 = *(_BYTE **)(v21 + ProviderId + 24);
                  goto LABEL_44;
                }
              }
            }
            if ( v32 )
            {
              goto LABEL_45;
            }
            LODWORD(v8) = v34;
          }
        }
        v8 = (unsigned int)(v8 + 1);
        ++v20;
        v34 = v8;
        if ( (unsigned int)v8 >= v35 )
        {
          goto LABEL_45;
        }
      }
    }
    v23 = *(_BYTE *)(ProviderId + 72);
    v14 = *(_BYTE **)(ProviderId + 32);
    v15 = *(_BYTE *)(ProviderId + 11);
    v13 = *(_BYTE *)(ProviderId + 4);
    if ( *(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_71;
    }
LABEL_49:
    LOBYTE(v8) = v23 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(ProviderId + 3);
      if ( v24 == 1 || !v14 || !v15 )
      {
        goto LABEL_66;
      }
      LOBYTE(ProviderId) = 0;
      v8 = (unsigned __int64)&v14[v15];
      v25 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 > v8 )
        {
          goto LABEL_64;
        }
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
      }
      else
      {
        if ( (unsigned __int64)v25 > v8 )
        {
          goto LABEL_64;
        }
        v16 = v14[2] & 0xF;
        v26 = v15;
        if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
        {
          v26 = (unsigned __int8)v14[7] + 8;
        }
        v8 = (unsigned __int64)(v14 + 13);
        ProviderId = (unsigned __int64)&v14[v26];
        if ( (unsigned __int64)(v14 + 13) <= ProviderId )
        {
          v17 = v14[12];
        }
        if ( (unsigned __int64)(v14 + 14) <= ProviderId )
        {
          v18 = *(_BYTE *)v8;
        }
      }
      LOBYTE(ProviderId) = 1;
LABEL_64:
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v5) = v17;
        v27 = v18;
LABEL_67:
        LODWORD(v31) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v8, ProviderId, &Guid, a2, v31, v24, v13, v16, v5, v27, a2);
        goto LABEL_71;
      }
LABEL_66:
      v16 = 0;
      v27 = 0;
      goto LABEL_67;
    }
LABEL_71:
    IofCompleteRequest(a2, 0);
    return v6;
  }
}
