/*
 * XREFs of RaUnitUnlockContiguousPhysicalPagesIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidCallerIsAdmin
 *     RaidUnlockContiguousPhysicalPagesList
 */

__int64 __fastcall RaUnitUnlockContiguousPhysicalPagesIoctl(__int64 a1, __int64 a2)
{
  int v4; // ebx
  bool v5; // zf
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  int *v8; // rax
  const EVENT_DESCRIPTOR *v9; // rdx
  unsigned __int64 v10; // rdx
  char v11; // r15
  _BYTE *v12; // r9
  unsigned __int8 v13; // r10
  char v14; // r11
  char v15; // r13
  char v16; // r12
  char *v17; // rsi
  unsigned int v18; // r8d
  unsigned int *v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  char v22; // cl
  char v23; // r8
  _BYTE *v24; // rax
  unsigned int v25; // eax
  char v26; // al
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  int *v30; // rax
  const EVENT_DESCRIPTOR *v31; // rdx
  unsigned __int64 v32; // rdx
  char v33; // r15
  _BYTE *v34; // r9
  unsigned __int8 v35; // r10
  char v36; // si
  char v37; // r11
  char v38; // r12
  char *v39; // r11
  unsigned int *v40; // r13
  __int64 v41; // rax
  unsigned __int64 v42; // r14
  char v43; // cl
  char v44; // r8
  _BYTE *v45; // rax
  unsigned int v46; // eax
  char v47; // al
  int v48; // [rsp+20h] [rbp-49h]
  char v49; // [rsp+60h] [rbp-9h]
  char v50; // [rsp+60h] [rbp-9h]
  char v51; // [rsp+61h] [rbp-8h]
  int v52; // [rsp+64h] [rbp-5h]
  int v53; // [rsp+64h] [rbp-5h]
  unsigned int v54; // [rsp+68h] [rbp-1h]
  unsigned __int64 v55; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v4 = 0;
  if ( RaidCallerIsAdmin() && *(struct _KTHREAD **)(a2 + 152) == KeGetCurrentThread() )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    RaidUnlockContiguousPhysicalPagesList(*(_QWORD *)(a1 + 24), a1);
    v5 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v5 )
    {
      goto LABEL_67;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v7 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v7 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_67;
      }
      v9 = &EventNonReadWriteRequestComplete;
      goto LABEL_66;
    }
    if ( *(_BYTE *)v7 != 15 )
    {
      if ( *(_BYTE *)v7 != 27 )
      {
        goto LABEL_67;
      }
      if ( *(_BYTE *)(v7 + 1) == 7 && !*(_DWORD *)(v7 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v8 = *(int **)(a2 + 56);
          if ( v8 )
          {
            v4 = *v8;
          }
          McTemplateK0pqd_EtwWriteTransfer(v6, v7, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_67;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_67;
      }
      v9 = &EventPnpRequestComplete;
LABEL_66:
      McTemplateK0pd_EtwWriteTransfer(v6, v9, &Guid, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_67;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_67;
    }
    v10 = *(_QWORD *)(v7 + 8);
    v11 = 0;
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    if ( *(_BYTE *)(v10 + 2) == 40 )
    {
      v17 = 0LL;
      v49 = 0;
      if ( *(_DWORD *)(v10 + 20) )
      {
        goto LABEL_67;
      }
      v6 = 0LL;
      v52 = 0;
      if ( !*(_DWORD *)(v10 + 56) )
      {
        goto LABEL_42;
      }
      v18 = *(_DWORD *)(v10 + 56);
      v19 = (unsigned int *)(v10 + 120);
      v55 = v10 + 120;
      while ( 1 )
      {
        v20 = *v19;
        if ( (unsigned int)v20 >= 0x80 )
        {
          v21 = *(unsigned int *)(v10 + 16);
          if ( (unsigned int)v20 < (unsigned int)v21 )
          {
            if ( *(_DWORD *)(v20 + v10) == 64 )
            {
              v6 = v20 + 40;
              if ( v20 + 40 <= v21 )
              {
                if ( *(_BYTE *)(v20 + v10 + 10) )
                {
                  v17 = (char *)(v20 + v10 + 24);
                }
                v12 = *(_BYTE **)(v20 + v10 + 16);
LABEL_41:
                v13 = *(_BYTE *)(v20 + v10 + 9);
                v11 = *(_BYTE *)(v20 + v10 + 8);
LABEL_42:
                if ( v17 )
                {
                  v22 = *v17;
                  goto LABEL_45;
                }
                goto LABEL_67;
              }
            }
            else
            {
              v6 = (unsigned int)(*(_DWORD *)(v20 + v10) - 65);
              if ( *(_DWORD *)(v20 + v10) == 65 )
              {
                v6 = v20 + 56;
                if ( v20 + 56 <= v21 )
                {
                  v49 = 1;
                  if ( *(_BYTE *)(v20 + v10 + 10) )
                  {
                    v17 = (char *)(v20 + v10 + 24);
                  }
                  v11 = *(_BYTE *)(v20 + v10 + 8);
                  v12 = *(_BYTE **)(v20 + v10 + 16);
                  v13 = *(_BYTE *)(v20 + v10 + 9);
                }
              }
              else if ( *(_DWORD *)(v20 + v10) == 66 )
              {
                v6 = v20 + 40;
                if ( v20 + 40 <= v21 )
                {
                  if ( *(_DWORD *)(v20 + v10 + 12) )
                  {
                    v17 = (char *)(v20 + v10 + 32);
                  }
                  v12 = *(_BYTE **)(v20 + v10 + 24);
                  goto LABEL_41;
                }
              }
            }
            if ( v49 )
            {
              goto LABEL_42;
            }
            LODWORD(v6) = v52;
            v18 = *(_DWORD *)(v10 + 56);
          }
        }
        v6 = (unsigned int)(v6 + 1);
        v19 = (unsigned int *)(v55 + 4);
        v52 = v6;
        v55 += 4LL;
        if ( (unsigned int)v6 >= v18 )
        {
          goto LABEL_42;
        }
      }
    }
    v22 = *(_BYTE *)(v10 + 72);
    v12 = *(_BYTE **)(v10 + 32);
    v13 = *(_BYTE *)(v10 + 11);
    v11 = *(_BYTE *)(v10 + 4);
    if ( *(_BYTE *)(v10 + 2) )
    {
      goto LABEL_67;
    }
LABEL_45:
    LOBYTE(v6) = v22 - 8;
    if ( (v6 & 0x5D) != 0 )
    {
LABEL_67:
      IofCompleteRequest((PIRP)a2, 0);
      return 0LL;
    }
    v23 = *(_BYTE *)(v10 + 3);
    if ( v23 == 1 || !v12 || !v13 )
    {
      goto LABEL_62;
    }
    LOBYTE(v10) = 0;
    v6 = (unsigned __int64)&v12[v13];
    v24 = v12 + 8;
    if ( (unsigned __int8)((*v12 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v24 > v6 )
      {
        goto LABEL_60;
      }
      v15 = v12[2];
      v14 = v12[1] & 0xF;
      v16 = v12[3];
    }
    else
    {
      if ( (unsigned __int64)v24 > v6 )
      {
        goto LABEL_60;
      }
      v14 = v12[2] & 0xF;
      v25 = v13;
      if ( (unsigned int)(unsigned __int8)v12[7] + 8 <= v13 )
      {
        v25 = (unsigned __int8)v12[7] + 8;
      }
      v6 = (unsigned __int64)(v12 + 13);
      v10 = (unsigned __int64)&v12[v25];
      if ( (unsigned __int64)(v12 + 13) <= v10 )
      {
        v15 = v12[12];
      }
      if ( (unsigned __int64)(v12 + 14) <= v10 )
      {
        v16 = *(_BYTE *)v6;
      }
    }
    LOBYTE(v10) = 1;
LABEL_60:
    if ( (_BYTE)v10 )
    {
      LOBYTE(v4) = v15;
      v26 = v16;
LABEL_63:
      McTemplateK0pduuuuup_EtwWriteTransfer(v6, v10, &Guid, a2, *(_DWORD *)(a2 + 48), v23, v11, v14, v4, v26, a2);
      goto LABEL_67;
    }
LABEL_62:
    v14 = 0;
    v26 = 0;
    goto LABEL_63;
  }
  v5 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = -1073741790;
  if ( v5 )
  {
    goto LABEL_134;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v29 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v29 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_134;
    }
    v28 = *(unsigned int *)(a2 + 48);
    v31 = &EventNonReadWriteRequestComplete;
    v48 = *(_DWORD *)(a2 + 48);
    goto LABEL_133;
  }
  if ( *(_BYTE *)v29 != 15 )
  {
    if ( *(_BYTE *)v29 != 27 )
    {
      goto LABEL_134;
    }
    if ( *(_BYTE *)(v29 + 1) == 7 && !*(_DWORD *)(v29 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v30 = *(int **)(a2 + 56);
        if ( v30 )
        {
          v4 = *v30;
        }
        McTemplateK0pqd_EtwWriteTransfer(v28, v29, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_134;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_134;
    }
    v31 = &EventPnpRequestComplete;
    v48 = *(_DWORD *)(a2 + 48);
LABEL_133:
    McTemplateK0pd_EtwWriteTransfer(v28, v31, &Guid, a2, v48);
    goto LABEL_134;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_134;
  }
  v32 = *(_QWORD *)(v29 + 8);
  v33 = 0;
  v34 = 0LL;
  v50 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  if ( *(_BYTE *)(v32 + 2) != 40 )
  {
    v43 = *(_BYTE *)(v32 + 72);
    v34 = *(_BYTE **)(v32 + 32);
    v35 = *(_BYTE *)(v32 + 11);
    v33 = *(_BYTE *)(v32 + 4);
    if ( !*(_BYTE *)(v32 + 2) )
    {
      goto LABEL_110;
    }
    goto LABEL_134;
  }
  v39 = 0LL;
  v51 = 0;
  if ( *(_DWORD *)(v32 + 20) )
  {
    goto LABEL_134;
  }
  v28 = 0LL;
  v53 = 0;
  v54 = *(_DWORD *)(v32 + 56);
  if ( !v54 )
  {
    goto LABEL_107;
  }
  v40 = (unsigned int *)(v32 + 120);
  while ( 1 )
  {
    v41 = *v40;
    if ( (unsigned int)v41 >= 0x80 )
    {
      v42 = *(unsigned int *)(v32 + 16);
      if ( (unsigned int)v41 < (unsigned int)v42 )
      {
        break;
      }
    }
LABEL_101:
    v28 = (unsigned int)(v28 + 1);
    ++v40;
    v53 = v28;
    if ( (unsigned int)v28 >= v54 )
    {
      goto LABEL_107;
    }
  }
  if ( *(_DWORD *)(v41 + v32) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v41 + v32) - 65);
    if ( *(_DWORD *)(v41 + v32) == 65 )
    {
      v28 = v41 + 56;
      if ( v41 + 56 <= v42 )
      {
        v51 = 1;
        if ( *(_BYTE *)(v41 + v32 + 10) )
        {
          v39 = (char *)(v41 + v32 + 24);
        }
        v33 = *(_BYTE *)(v41 + v32 + 8);
        v34 = *(_BYTE **)(v41 + v32 + 16);
        v35 = *(_BYTE *)(v41 + v32 + 9);
      }
    }
    else if ( *(_DWORD *)(v41 + v32) == 66 )
    {
      v28 = v41 + 40;
      if ( v41 + 40 <= v42 )
      {
        if ( *(_DWORD *)(v41 + v32 + 12) )
        {
          v39 = (char *)(v41 + v32 + 32);
        }
        v34 = *(_BYTE **)(v41 + v32 + 24);
        goto LABEL_106;
      }
    }
    goto LABEL_99;
  }
  v28 = v41 + 40;
  if ( v41 + 40 > v42 )
  {
LABEL_99:
    if ( v51 )
    {
      goto LABEL_107;
    }
    LODWORD(v28) = v53;
    goto LABEL_101;
  }
  if ( *(_BYTE *)(v41 + v32 + 10) )
  {
    v39 = (char *)(v41 + v32 + 24);
  }
  v34 = *(_BYTE **)(v41 + v32 + 16);
LABEL_106:
  v35 = *(_BYTE *)(v41 + v32 + 9);
  v33 = *(_BYTE *)(v41 + v32 + 8);
LABEL_107:
  if ( v39 )
  {
    v43 = *v39;
    v37 = 0;
LABEL_110:
    LOBYTE(v28) = v43 - 8;
    if ( (v28 & 0x5D) == 0 )
    {
      v44 = *(_BYTE *)(v32 + 3);
      if ( v44 == 1 || !v34 || !v35 )
      {
        goto LABEL_129;
      }
      LOBYTE(v32) = 0;
      v28 = (unsigned __int64)&v34[v35];
      v45 = v34 + 8;
      if ( (unsigned __int8)((*v34 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v45 <= v28 )
        {
          LOBYTE(v32) = 1;
          v37 = v34[2];
          v36 = v34[1] & 0xF;
          v38 = v34[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v45 <= v28 )
        {
          v36 = v34[2] & 0xF;
          v46 = v35;
          if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
          {
            v46 = (unsigned __int8)v34[7] + 8;
          }
          v28 = (unsigned __int64)(v34 + 13);
          v32 = (unsigned __int64)&v34[v46];
          if ( (unsigned __int64)(v34 + 13) > v32 )
          {
            v50 = 0;
          }
          else
          {
            v50 = v34[12];
          }
          if ( (unsigned __int64)(v34 + 14) <= v32 )
          {
            v38 = *(_BYTE *)v28;
          }
          LOBYTE(v32) = 1;
        }
        v37 = v50;
      }
      if ( (_BYTE)v32 )
      {
        LOBYTE(v4) = v37;
        v47 = v38;
      }
      else
      {
LABEL_129:
        v36 = 0;
        v47 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v28, v32, &Guid, a2, *(_DWORD *)(a2 + 48), v44, v33, v36, v4, v47, a2);
    }
  }
LABEL_134:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225506LL;
}
