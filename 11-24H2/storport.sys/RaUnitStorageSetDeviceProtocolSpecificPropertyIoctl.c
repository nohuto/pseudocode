/*
 * XREFs of RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 * Callers:
 *     RaUnitStorageSetPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     RaBuildSetProtocolSpecificPropertyBufferForMiniport
 *     RaidUnitSendSrbIoControlSynchronously
 */

NTSTATUS __fastcall RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  int *v4; // r15
  unsigned int *v7; // r13
  unsigned __int64 v8; // r11
  int v9; // ecx
  unsigned __int64 v10; // r8
  NTSTATUS v11; // esi
  char v12; // bl
  unsigned int v13; // eax
  _DWORD *v14; // r12
  __int64 v15; // r9
  __int64 v16; // rdx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ebx
  int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  int *v25; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  unsigned __int64 v27; // rdx
  char v28; // bl
  char v29; // r12
  _BYTE *v30; // r9
  unsigned __int8 v31; // r10
  char v32; // r11
  char v33; // r13
  char *v34; // rbx
  int v35; // eax
  unsigned int v36; // r8d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r15
  char v40; // cl
  char v41; // r8
  _BYTE *v42; // rax
  unsigned int v43; // eax
  char v44; // al
  __int64 v45; // [rsp+20h] [rbp-49h]
  __int64 v46; // [rsp+28h] [rbp-41h]
  __int64 v47; // [rsp+30h] [rbp-39h]
  char v48; // [rsp+60h] [rbp-9h] BYREF
  char v49[3]; // [rsp+61h] [rbp-8h] BYREF
  int v50; // [rsp+64h] [rbp-5h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v52; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(int **)(a2 + 24);
  v52 = a1;
  v7 = 0LL;
  P = 0LL;
  v8 = *(unsigned int *)(v2 + 16);
  v9 = v4[1];
  v10 = *(unsigned int *)(v2 + 8);
  v50 = 0;
  v49[0] = 0;
  v48 = 0;
  if ( !v9 )
  {
    if ( *v4 == 50 )
    {
      v12 = 0;
      v13 = 72;
    }
    else
    {
      if ( *v4 != 68 )
      {
        goto LABEL_7;
      }
      v12 = 1;
      v13 = 80;
    }
    if ( (unsigned int)v8 >= v13 )
    {
      if ( v12 )
      {
        if ( v4[2] != 1 || v4[3] != 72 )
        {
          goto LABEL_7;
        }
        v14 = v4 + 4;
      }
      else
      {
        v14 = v4 + 2;
      }
      v15 = (unsigned int)v14[5];
      v16 = (unsigned int)v14[4];
      if ( v8 >= (unsigned __int64)v14 + v16 + v15 - (_QWORD)v4 )
      {
        if ( *v14 && v14[1] && (!(_DWORD)v16 || (unsigned int)v16 >= 0x40 && (_DWORD)v15) )
        {
          if ( (unsigned int)v10 >= 0x48 )
          {
            if ( v10 < v16 + v15 + 8 )
            {
              goto LABEL_7;
            }
            v11 = RaBuildSetProtocolSpecificPropertyBufferForMiniport(
                    *(_QWORD **)(a1 + 8),
                    a2,
                    &P,
                    (unsigned int *)&v50,
                    v49,
                    &v48);
            if ( v11 < 0 )
            {
              v7 = (unsigned int *)P;
            }
            else
            {
              if ( v48 )
              {
                ExFreePoolWithTag(P, 'rSaR');
                ++*(_BYTE *)(a2 + 67);
                *(_QWORD *)(a2 + 184) += 72LL;
                return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v52 + 24) + 8LL), (PIRP)a2);
              }
              v7 = (unsigned int *)P;
              v11 = RaidUnitSendSrbIoControlSynchronously(v52, a2, (__int64)P, v50, 0LL, v49[0], 64);
              if ( v11 >= 0 )
              {
                if ( v12 )
                {
                  memmove(v4 + 2, v14, 0x40uLL);
                  v18 = 1;
                }
                else
                {
                  v18 = 72;
                }
                *v4 = v18;
                v19 = v4[7];
                v4[1] = 72;
                v4[8] = v7[15];
                if ( v19 )
                {
                  if ( v19 >= v7[14] )
                  {
                    v19 = v7[14];
                  }
                  v20 = v19;
                  memmove((char *)v4 + (unsigned int)v4[6] + 8, (char *)v7 + v7[13] + 36, v19);
                  v21 = v4[6] + 8;
                  v4[7] = v20;
                  *(_QWORD *)(a2 + 56) = v20 + v21;
                }
                else
                {
                  *(_QWORD *)(a2 + 56) = 72LL;
                }
              }
            }
          }
          else
          {
            if ( (unsigned int)v10 < 8 )
            {
              v11 = STATUS_BUFFER_TOO_SMALL;
              goto LABEL_44;
            }
            v11 = 0;
            *v4 = v12 != 0 ? 1 : 72;
            v4[1] = 72;
            *(_QWORD *)(a2 + 56) = 8LL;
          }
        }
        else
        {
          v11 = STATUS_INVALID_PARAMETER_1;
        }
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 'rSaR');
        }
        if ( v11 >= 0 )
        {
          goto LABEL_45;
        }
        goto LABEL_44;
      }
    }
LABEL_7:
    v11 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_44;
  }
  if ( v9 != 1 )
  {
    v11 = STATUS_NOT_SUPPORTED;
LABEL_44:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_45;
  }
  v11 = 0;
LABEL_45:
  v22 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v22 )
  {
    goto LABEL_111;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v24 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v24 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_111;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_110;
  }
  if ( *(_BYTE *)v24 != 15 )
  {
    if ( *(_BYTE *)v24 != 27 )
    {
      goto LABEL_111;
    }
    if ( *(_BYTE *)(v24 + 1) == 7 && !*(_DWORD *)(v24 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v25 = *(int **)(a2 + 56);
        if ( v25 )
        {
          v3 = *v25;
        }
        LODWORD(v46) = *(_DWORD *)(a2 + 48);
        LODWORD(v45) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v23, v24, &Guid, a2, v45, v46);
      }
      goto LABEL_111;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_111;
    }
    v26 = &EventPnpRequestComplete;
LABEL_110:
    LODWORD(v45) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, a2, v45);
    goto LABEL_111;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_111;
  }
  v27 = *(_QWORD *)(v24 + 8);
  v28 = 0;
  v29 = 0;
  v48 = 0;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_BYTE *)(v27 + 2) != 40 )
  {
    v40 = *(_BYTE *)(v27 + 72);
    v30 = *(_BYTE **)(v27 + 32);
    v31 = *(_BYTE *)(v27 + 11);
    v29 = *(_BYTE *)(v27 + 4);
    if ( !*(_BYTE *)(v27 + 2) )
    {
      goto LABEL_87;
    }
    goto LABEL_111;
  }
  v34 = 0LL;
  v49[0] = 0;
  if ( *(_DWORD *)(v27 + 20) )
  {
    goto LABEL_111;
  }
  v35 = *(_DWORD *)(v27 + 56);
  v23 = 0LL;
  LODWORD(P) = 0;
  v50 = v35;
  if ( !v35 )
  {
    goto LABEL_84;
  }
  v36 = v50;
  v37 = (unsigned int *)(v27 + 120);
  v52 = v27 + 120;
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(v27 + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_78:
    v23 = (unsigned int)(v23 + 1);
    v37 = (unsigned int *)(v52 + 4);
    LODWORD(P) = v23;
    v52 += 4LL;
    if ( (unsigned int)v23 >= v36 )
    {
      goto LABEL_84;
    }
  }
  if ( *(_DWORD *)(v38 + v27) != 64 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v38 + v27) - 65);
    if ( *(_DWORD *)(v38 + v27) == 65 )
    {
      v23 = v38 + 56;
      if ( v38 + 56 <= v39 )
      {
        v49[0] = 1;
        if ( *(_BYTE *)(v38 + v27 + 10) )
        {
          v34 = (char *)(v38 + v27 + 24);
        }
        v29 = *(_BYTE *)(v38 + v27 + 8);
        v30 = *(_BYTE **)(v38 + v27 + 16);
        v31 = *(_BYTE *)(v38 + v27 + 9);
      }
    }
    else if ( *(_DWORD *)(v38 + v27) == 66 )
    {
      v23 = v38 + 40;
      if ( v38 + 40 <= v39 )
      {
        if ( *(_DWORD *)(v38 + v27 + 12) )
        {
          v34 = (char *)(v38 + v27 + 32);
        }
        v30 = *(_BYTE **)(v38 + v27 + 24);
        goto LABEL_83;
      }
    }
    goto LABEL_76;
  }
  v23 = v38 + 40;
  if ( v38 + 40 > v39 )
  {
LABEL_76:
    if ( v49[0] )
    {
      goto LABEL_84;
    }
    LODWORD(v23) = (_DWORD)P;
    v36 = v50;
    goto LABEL_78;
  }
  if ( *(_BYTE *)(v38 + v27 + 10) )
  {
    v34 = (char *)(v38 + v27 + 24);
  }
  v30 = *(_BYTE **)(v38 + v27 + 16);
LABEL_83:
  v31 = *(_BYTE *)(v38 + v27 + 9);
  v29 = *(_BYTE *)(v38 + v27 + 8);
LABEL_84:
  if ( v34 )
  {
    v40 = *v34;
    v28 = 0;
LABEL_87:
    LOBYTE(v23) = v40 - 8;
    if ( (v23 & 0x5D) == 0 )
    {
      v41 = *(_BYTE *)(v27 + 3);
      if ( v41 == 1 || !v30 || !v31 )
      {
        goto LABEL_106;
      }
      LOBYTE(v27) = 0;
      v23 = (unsigned __int64)&v30[v31];
      v42 = v30 + 8;
      if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v42 <= v23 )
        {
          LOBYTE(v27) = 1;
          v28 = v30[2];
          v32 = v30[1] & 0xF;
          v33 = v30[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v42 <= v23 )
        {
          v32 = v30[2] & 0xF;
          v43 = v31;
          if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
          {
            v43 = (unsigned __int8)v30[7] + 8;
          }
          v23 = (unsigned __int64)(v30 + 13);
          v27 = (unsigned __int64)&v30[v43];
          if ( (unsigned __int64)(v30 + 13) > v27 )
          {
            v48 = 0;
          }
          else
          {
            v48 = v30[12];
          }
          if ( (unsigned __int64)(v30 + 14) <= v27 )
          {
            v33 = *(_BYTE *)v23;
          }
          LOBYTE(v27) = 1;
        }
        v28 = v48;
      }
      if ( (_BYTE)v27 )
      {
        LOBYTE(v3) = v28;
        v44 = v33;
      }
      else
      {
LABEL_106:
        v32 = 0;
        v44 = 0;
      }
      LOBYTE(v47) = v29;
      LOBYTE(v46) = v41;
      LODWORD(v45) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v23, v27, &Guid, a2, v45, v46, v47, v32, v3, v44, a2);
    }
  }
LABEL_111:
  IofCompleteRequest((PIRP)a2, 0);
  return v11;
}
