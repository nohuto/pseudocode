/*
 * XREFs of StorProcessNotification
 * Callers:
 *     StorProcessNotificationWorker
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     StorGetEventNotificationContext
 */

void __fastcall StorProcessNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // r13
  __int64 *v5; // rsi
  PIRP v6; // rax
  PIRP v7; // rbx
  _IRP *MasterIrp; // rdi
  unsigned __int16 v9; // dx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 CurrentStackLocation; // rdx
  unsigned int *Information; // rax
  __int64 v14; // rcx
  GUID *v15; // r8
  const EVENT_DESCRIPTOR *v16; // rdx
  GUID *p_Guid; // r8
  unsigned __int64 v18; // rdx
  char v19; // si
  _BYTE *v20; // r9
  unsigned __int8 v21; // r11
  char v22; // r13
  char v23; // di
  unsigned __int8 v24; // r10
  char *v25; // rdi
  char v26; // r15
  unsigned int v27; // r14d
  unsigned int v28; // r12d
  unsigned int *v29; // rsi
  __int64 v30; // rax
  unsigned __int64 v31; // r10
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rcx
  _BYTE *v35; // rax
  unsigned int v36; // eax
  unsigned __int64 v37; // rcx
  char v38; // al
  __int64 v39; // rcx
  GUID *v40; // r8
  unsigned int v41; // eax
  unsigned int *v42; // rax
  char v43; // si
  _BYTE *v44; // r9
  unsigned __int8 v45; // r11
  char v46; // r13
  char v47; // di
  unsigned __int8 v48; // r10
  char *v49; // rdi
  char v50; // r15
  unsigned int v51; // r14d
  unsigned int v52; // r12d
  unsigned int *v53; // rsi
  __int64 v54; // rax
  unsigned __int64 v55; // r10
  char v56; // cl
  char v57; // r8
  _BYTE *v58; // rcx
  _BYTE *v59; // rax
  unsigned __int8 *v60; // r8
  unsigned int v61; // eax
  unsigned __int64 v62; // rcx
  char v63; // al
  __int64 v64; // [rsp+20h] [rbp-69h]
  __int64 v65; // [rsp+28h] [rbp-61h]
  __int64 v66; // [rsp+30h] [rbp-59h]
  __int64 v67; // [rsp+38h] [rbp-51h]
  __int64 v68; // [rsp+40h] [rbp-49h]
  __int64 v69; // [rsp+48h] [rbp-41h]
  PIRP v70; // [rsp+50h] [rbp-39h]
  unsigned __int8 v71; // [rsp+60h] [rbp-29h]
  unsigned __int8 v72; // [rsp+60h] [rbp-29h]
  char v73; // [rsp+61h] [rbp-28h]
  char v74; // [rsp+61h] [rbp-28h]
  char v75; // [rsp+62h] [rbp-27h]
  char v76; // [rsp+62h] [rbp-27h]
  __int64 *v77; // [rsp+68h] [rbp-21h]
  __int64 EventNotificationContext; // [rsp+80h] [rbp-9h]
  GUID Guid; // [rsp+88h] [rbp-1h] BYREF
  GUID v81; // [rsp+98h] [rbp+Fh] BYREF

  if ( !a2 )
  {
    return;
  }
  v2 = a2;
  EventNotificationContext = StorGetEventNotificationContext(a1);
  v3 = EventNotificationContext;
  if ( !EventNotificationContext )
  {
    return;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(EventNotificationContext + 24), 1u);
  v4 = EventNotificationContext + 8;
  v5 = *(__int64 **)(EventNotificationContext + 8);
  v77 = v5;
  if ( v5 == (__int64 *)(EventNotificationContext + 8) )
  {
    goto LABEL_155;
  }
  do
  {
    if ( (v5[4] & 1) != 0 && ((v5[6] & *(_QWORD *)(v2 + 8)) != 0 || (*(_QWORD *)(v2 + 16) & v5[7]) != 0) )
    {
      if ( *((__int16 *)v5 + 18) > 0 )
      {
        v6 = IoCsqRemoveNextIrp((PIO_CSQ)(v5 + 10), 0LL);
        v7 = v6;
        if ( !v6 )
        {
          goto LABEL_153;
        }
        MasterIrp = v6->AssociatedIrp.MasterIrp;
        if ( *(_DWORD *)(v2 + 32) )
        {
          v9 = *(_WORD *)(v2 + 32) + 40;
          if ( v6->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < v9 )
          {
            v10 = StorEtwLoggingEnabled == 0;
            *((_BYTE *)&v6->Tail.CompletionKey + 21) = -84;
            v6->IoStatus.Status = -1073741789;
            if ( v10 )
            {
              goto LABEL_80;
            }
            Guid = 0LL;
            IoGetActivityIdIrp(v6, &Guid);
            CurrentStackLocation = (__int64)v7->Tail.Overlay.CurrentStackLocation;
            if ( *(_BYTE *)CurrentStackLocation == 14 )
            {
              if ( (byte_140176512 & 8) == 0 )
              {
                goto LABEL_80;
              }
              v16 = &EventNonReadWriteRequestComplete;
LABEL_25:
              p_Guid = &Guid;
              goto LABEL_26;
            }
            if ( *(_BYTE *)CurrentStackLocation != 15 )
            {
              if ( *(_BYTE *)CurrentStackLocation != 27 )
              {
                goto LABEL_80;
              }
              if ( *(_BYTE *)(CurrentStackLocation + 1) == 7 && !*(_DWORD *)(CurrentStackLocation + 8) )
              {
                if ( (byte_140176512 & 0x40) != 0 )
                {
                  Information = (unsigned int *)v7->IoStatus.Information;
                  if ( Information )
                  {
                    v14 = *Information;
                  }
                  else
                  {
                    v14 = 0LL;
                  }
                  v15 = &Guid;
LABEL_22:
                  LODWORD(v65) = v7->IoStatus.Status;
                  LODWORD(v64) = v14;
                  McTemplateK0pqd_EtwWriteTransfer(v14, CurrentStackLocation, v15, v7, v64, v65);
                }
LABEL_80:
                IofCompleteRequest(v7, 0);
                v2 = a2;
                goto LABEL_153;
              }
              if ( (byte_140176512 & 0x20) == 0 )
              {
                goto LABEL_80;
              }
              v16 = &EventPnpRequestComplete;
              goto LABEL_25;
            }
            if ( byte_140176511 >= 0 )
            {
              goto LABEL_80;
            }
            v18 = *(_QWORD *)(CurrentStackLocation + 8);
            v19 = 0;
            v75 = 0;
            v20 = 0LL;
            v21 = 0;
            v73 = 0;
            v22 = 0;
            v71 = 0;
            v23 = 0;
            v24 = 0;
            if ( *(_BYTE *)(v18 + 2) == 40 )
            {
              v25 = 0LL;
              v26 = 0;
              if ( *(_DWORD *)(v18 + 20) )
              {
                goto LABEL_79;
              }
              v27 = 0;
              v28 = *(_DWORD *)(v18 + 56);
              if ( v28 )
              {
                v29 = (unsigned int *)(v18 + 120);
                do
                {
                  v30 = *v29;
                  if ( (unsigned int)v30 >= 0x80 )
                  {
                    v31 = *(unsigned int *)(v18 + 16);
                    if ( (unsigned int)v30 < (unsigned int)v31 )
                    {
                      if ( *(_DWORD *)(v30 + v18) == 64 )
                      {
                        if ( v30 + 40 <= v31 )
                        {
                          if ( *(_BYTE *)(v30 + v18 + 10) )
                          {
                            v25 = (char *)((unsigned int)v30 + v18 + 24);
                          }
                          v20 = *(_BYTE **)(v30 + v18 + 16);
                          goto LABEL_41;
                        }
                      }
                      else if ( *(_DWORD *)(v30 + v18) == 65 )
                      {
                        if ( v30 + 56 <= v31 )
                        {
                          v26 = 1;
                          if ( *(_BYTE *)(v30 + v18 + 10) )
                          {
                            v25 = (char *)((unsigned int)v30 + v18 + 24);
                          }
                          v20 = *(_BYTE **)((unsigned int)v30 + v18 + 16);
                          v21 = *(_BYTE *)((unsigned int)v30 + v18 + 9);
                          v75 = *(_BYTE *)(v30 + v18 + 8);
                        }
                      }
                      else if ( *(_DWORD *)(v30 + v18) == 66 && v30 + 40 <= v31 )
                      {
                        if ( *(_DWORD *)(v30 + v18 + 12) )
                        {
                          v25 = (char *)(v30 + v18 + 32);
                        }
                        v20 = *(_BYTE **)(v30 + v18 + 24);
LABEL_41:
                        v19 = *(_BYTE *)(v30 + v18 + 8);
                        v24 = 0;
                        v21 = *(_BYTE *)(v30 + v18 + 9);
                        goto LABEL_50;
                      }
                      if ( v26 )
                      {
                        break;
                      }
                    }
                  }
                  ++v27;
                  ++v29;
                }
                while ( v27 < v28 );
                v19 = v75;
                v24 = 0;
              }
LABEL_50:
              if ( !v25 )
              {
                goto LABEL_79;
              }
              v32 = *v25;
              v23 = 0;
            }
            else
            {
              v32 = *(_BYTE *)(v18 + 72);
              v20 = *(_BYTE **)(v18 + 32);
              v21 = *(_BYTE *)(v18 + 11);
              v19 = *(_BYTE *)(v18 + 4);
              if ( *(_BYTE *)(v18 + 2) )
              {
                goto LABEL_79;
              }
            }
            if ( ((v32 - 8) & 0x5D) == 0 )
            {
              v33 = *(_BYTE *)(v18 + 3);
              if ( v33 == 1 || !v20 || !v21 )
              {
                goto LABEL_76;
              }
              LOBYTE(v18) = 0;
              v34 = &v20[v21];
              v35 = v20 + 8;
              if ( (unsigned __int8)((*v20 & 0x7F) - 114) <= 1u )
              {
                if ( v35 <= v34 )
                {
                  LOBYTE(v18) = 1;
                  v23 = v20[2];
                  v22 = v20[1] & 0xF;
                  v24 = v20[3];
                }
              }
              else
              {
                if ( v35 <= v34 )
                {
                  v18 = (unsigned __int64)(v20 + 13);
                  v22 = v20[2] & 0xF;
                  v36 = v21;
                  if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
                  {
                    v36 = (unsigned __int8)v20[7] + 8;
                  }
                  v37 = (unsigned __int64)&v20[v36];
                  if ( v18 > v37 )
                  {
                    v73 = 0;
                  }
                  else
                  {
                    v73 = v20[12];
                  }
                  if ( (unsigned __int64)(v20 + 14) > v37 )
                  {
                    v71 = 0;
                  }
                  else
                  {
                    v71 = *(_BYTE *)v18;
                  }
                  LOBYTE(v18) = 1;
                }
                v24 = v71;
                v23 = v73;
              }
              if ( (_BYTE)v18 )
              {
                v38 = v23;
                v39 = v24;
              }
              else
              {
LABEL_76:
                v22 = 0;
                v38 = 0;
                v39 = 0LL;
              }
              v70 = v7;
              LOBYTE(v69) = v39;
              LOBYTE(v68) = v38;
              LOBYTE(v67) = v22;
              LOBYTE(v66) = v19;
              LOBYTE(v65) = v33;
              v40 = &Guid;
LABEL_78:
              LODWORD(v64) = v7->IoStatus.Status;
              McTemplateK0pduuuuup_EtwWriteTransfer(v39, v18, v40, v7, v64, v65, v66, v67, v68, v69, v70);
            }
LABEL_79:
            v5 = v77;
            v4 = EventNotificationContext + 8;
            goto LABEL_80;
          }
        }
        else
        {
          v9 = 48;
        }
        MasterIrp->Size = v9;
        MasterIrp->Type = 1;
        *(_DWORD *)(&MasterIrp->Size + 1) = 0;
        MasterIrp->MdlAddress = *(_MDL **)(v2 + 8);
        *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(v2 + 16);
        LODWORD(MasterIrp->ThreadListEntry.Flink) = _InterlockedExchange((volatile __int32 *)v5 + 10, 0);
        HIDWORD(MasterIrp->ThreadListEntry.Flink) = *(_DWORD *)(v2 + 32);
        v41 = *(_DWORD *)(v2 + 32);
        if ( v41 )
        {
          memmove(&MasterIrp->ThreadListEntry.Blink, (const void *)(v2 + 36), v41);
        }
        v10 = StorEtwLoggingEnabled == 0;
        v7->IoStatus.Information = MasterIrp->Size;
        *((_BYTE *)&v7->Tail.CompletionKey + 21) = -84;
        v7->IoStatus.Status = 0;
        if ( v10 )
        {
          goto LABEL_80;
        }
        v81 = 0LL;
        IoGetActivityIdIrp(v7, &v81);
        CurrentStackLocation = (__int64)v7->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)CurrentStackLocation == 14 )
        {
          if ( (byte_140176512 & 8) == 0 )
          {
            goto LABEL_80;
          }
          p_Guid = &v81;
          v16 = &EventNonReadWriteRequestComplete;
          goto LABEL_26;
        }
        if ( *(_BYTE *)CurrentStackLocation != 15 )
        {
          if ( *(_BYTE *)CurrentStackLocation != 27 )
          {
            goto LABEL_80;
          }
          if ( *(_BYTE *)(CurrentStackLocation + 1) == 7 && !*(_DWORD *)(CurrentStackLocation + 8) )
          {
            if ( (byte_140176512 & 0x40) == 0 )
            {
              goto LABEL_80;
            }
            v42 = (unsigned int *)v7->IoStatus.Information;
            if ( v42 )
            {
              v14 = *v42;
            }
            else
            {
              v14 = 0LL;
            }
            v15 = &v81;
            goto LABEL_22;
          }
          if ( (byte_140176512 & 0x20) == 0 )
          {
            goto LABEL_80;
          }
          p_Guid = &v81;
          v16 = &EventPnpRequestComplete;
LABEL_26:
          LODWORD(v64) = v7->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v11, v16, p_Guid, v7, v64);
          goto LABEL_80;
        }
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_80;
        }
        v18 = *(_QWORD *)(CurrentStackLocation + 8);
        v43 = 0;
        v76 = 0;
        v44 = 0LL;
        v45 = 0;
        v74 = 0;
        v46 = 0;
        v72 = 0;
        v47 = 0;
        v48 = 0;
        if ( *(_BYTE *)(v18 + 2) == 40 )
        {
          v49 = 0LL;
          v50 = 0;
          if ( *(_DWORD *)(v18 + 20) )
          {
            goto LABEL_79;
          }
          v51 = 0;
          v52 = *(_DWORD *)(v18 + 56);
          if ( v52 )
          {
            v53 = (unsigned int *)(v18 + 120);
            do
            {
              v54 = *v53;
              if ( (unsigned int)v54 >= 0x80 )
              {
                v55 = *(unsigned int *)(v18 + 16);
                if ( (unsigned int)v54 < (unsigned int)v55 )
                {
                  if ( *(_DWORD *)(v54 + v18) == 64 )
                  {
                    if ( v54 + 40 <= v55 )
                    {
                      if ( *(_BYTE *)(v54 + v18 + 10) )
                      {
                        v49 = (char *)((unsigned int)v54 + v18 + 24);
                      }
                      v44 = *(_BYTE **)(v54 + v18 + 16);
                      goto LABEL_113;
                    }
                  }
                  else if ( *(_DWORD *)(v54 + v18) == 65 )
                  {
                    if ( v54 + 56 <= v55 )
                    {
                      v50 = 1;
                      if ( *(_BYTE *)(v54 + v18 + 10) )
                      {
                        v49 = (char *)((unsigned int)v54 + v18 + 24);
                      }
                      v44 = *(_BYTE **)((unsigned int)v54 + v18 + 16);
                      v45 = *(_BYTE *)((unsigned int)v54 + v18 + 9);
                      v76 = *(_BYTE *)(v54 + v18 + 8);
                    }
                  }
                  else if ( *(_DWORD *)(v54 + v18) == 66 && v54 + 40 <= v55 )
                  {
                    if ( *(_DWORD *)(v54 + v18 + 12) )
                    {
                      v49 = (char *)(v54 + v18 + 32);
                    }
                    v44 = *(_BYTE **)(v54 + v18 + 24);
LABEL_113:
                    v43 = *(_BYTE *)(v54 + v18 + 8);
                    v48 = 0;
                    v45 = *(_BYTE *)(v54 + v18 + 9);
                    goto LABEL_122;
                  }
                  if ( v50 )
                  {
                    break;
                  }
                }
              }
              ++v51;
              ++v53;
            }
            while ( v51 < v52 );
            v43 = v76;
            v48 = 0;
          }
LABEL_122:
          if ( !v49 )
          {
            goto LABEL_79;
          }
          v56 = *v49;
          v47 = 0;
        }
        else
        {
          v56 = *(_BYTE *)(v18 + 72);
          v44 = *(_BYTE **)(v18 + 32);
          v45 = *(_BYTE *)(v18 + 11);
          v43 = *(_BYTE *)(v18 + 4);
          if ( *(_BYTE *)(v18 + 2) )
          {
            goto LABEL_79;
          }
        }
        if ( ((v56 - 8) & 0x5D) != 0 )
        {
          goto LABEL_79;
        }
        if ( *(_BYTE *)(v18 + 3) == 1 || !v44 || !v45 )
        {
          goto LABEL_148;
        }
        v57 = 0;
        v58 = &v44[v45];
        v59 = v44 + 8;
        if ( (unsigned __int8)((*v44 & 0x7F) - 114) <= 1u )
        {
          if ( v59 <= v58 )
          {
            v57 = 1;
            v47 = v44[2];
            v46 = v44[1] & 0xF;
            v48 = v44[3];
          }
        }
        else
        {
          if ( v59 <= v58 )
          {
            v60 = v44 + 13;
            v46 = v44[2] & 0xF;
            v61 = v45;
            if ( (unsigned int)(unsigned __int8)v44[7] + 8 <= v45 )
            {
              v61 = (unsigned __int8)v44[7] + 8;
            }
            v62 = (unsigned __int64)&v44[v61];
            if ( (unsigned __int64)v60 > v62 )
            {
              v74 = 0;
            }
            else
            {
              v74 = v44[12];
            }
            if ( (unsigned __int64)(v44 + 14) > v62 )
            {
              v72 = 0;
            }
            else
            {
              v72 = *v60;
            }
            v57 = 1;
          }
          v48 = v72;
          v47 = v74;
        }
        if ( v57 )
        {
          v63 = v47;
          v39 = v48;
        }
        else
        {
LABEL_148:
          v46 = 0;
          v63 = 0;
          v39 = 0LL;
        }
        v70 = v7;
        v40 = &v81;
        LOBYTE(v69) = v39;
        LOBYTE(v68) = v63;
        LOBYTE(v67) = v46;
        LOBYTE(v66) = v43;
        LOBYTE(v65) = *(_BYTE *)(v18 + 3);
        goto LABEL_78;
      }
      _InterlockedAdd((volatile signed __int32 *)v5 + 10, 1u);
    }
LABEL_153:
    v5 = (__int64 *)*v5;
    v77 = v5;
  }
  while ( v5 != (__int64 *)v4 );
  v3 = EventNotificationContext;
LABEL_155:
  ExReleaseResourceLite((PERESOURCE)(v3 + 24));
  KeLeaveCriticalRegion();
}
