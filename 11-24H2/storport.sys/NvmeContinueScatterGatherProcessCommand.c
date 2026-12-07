/*
 * XREFs of NvmeContinueScatterGatherProcessCommand
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerProcessCommand
 */

void __fastcall NvmeContinueScatterGatherProcessCommand(__int64 a1, __int64 a2, unsigned int *a3, _IRP *a4)
{
  int v4; // ebx
  _IRP *v5; // rdi
  unsigned int v7; // esi
  unsigned int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // r10
  _MDL **v11; // rcx
  _MDL *MdlAddress; // rax
  unsigned int v13; // r9d
  unsigned int v14; // r11d
  _MDL **v15; // r8
  _MDL **v16; // rdi
  _MDL *v17; // rbp
  __int64 v18; // r12
  int v19; // edx
  int v20; // esi
  void (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v22; // rdi
  bool v23; // zf
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  int *v26; // rax
  const EVENT_DESCRIPTOR *v27; // rdx
  unsigned __int64 v28; // rdx
  char v29; // bp
  _BYTE *v30; // r9
  unsigned __int8 v31; // r10
  char v32; // r11
  char v33; // r12
  char v34; // r15
  char *v35; // rsi
  unsigned int *v36; // r13
  __int64 v37; // rax
  unsigned __int64 v38; // r14
  char v39; // cl
  char v40; // r8
  _BYTE *v41; // rax
  unsigned int v42; // eax
  char v43; // al
  char v44; // [rsp+60h] [rbp-68h]
  unsigned int v45; // [rsp+64h] [rbp-64h]
  int v46; // [rsp+64h] [rbp-64h]
  unsigned int v47; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+80h] [rbp-48h] BYREF

  v4 = 0;
  v5 = a4;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)&a4->Type + 4232LL);
  *(_QWORD *)(*(_QWORD *)&a4->Type + 4176LL) = a3;
  v10 = *(_QWORD *)&a4->Type;
  *(_QWORD *)&Guid.Data1 = v9;
  v11 = (_MDL **)(v10 + 4120);
  v45 = *(_DWORD *)(v10 + 4248);
  MdlAddress = a4->MdlAddress;
  v13 = 0;
  v14 = v10 != 0 ? 513 : 2;
  if ( *a3 )
  {
    v15 = (_MDL **)(v10 + 4128);
    v16 = (_MDL **)(v10 + 4120);
    do
    {
      v17 = *(_MDL **)&a3[6 * v8 + 4];
      v18 = a3[6 * v8 + 6];
      if ( v18 + (__int64)v17 % 4096 > 4096 )
      {
        while ( (_DWORD)v18 )
        {
          *v11 = v17;
          v19 = (unsigned __int16)v17 & 0xFFF;
          v7 += 4096 - v19;
          if ( (unsigned int)(v19 + v18) <= 0x1000 )
          {
            break;
          }
          LODWORD(v18) = v19 + v18 - 4096;
          v17 = (_MDL *)((char *)v17 + (unsigned int)(4096 - v19));
          if ( v11 == v16 )
          {
            v11 = (_MDL **)(v10 + 4128);
          }
          else if ( v11 == v15 )
          {
            if ( v10 )
            {
              v11 = (_MDL **)(v10 + 8);
            }
          }
          else
          {
            ++v11;
          }
          if ( ++v13 >= v14 || v7 >= v45 )
          {
            goto LABEL_25;
          }
        }
      }
      else
      {
        *v11 = v17;
        v7 += a3[6 * v8 + 6];
      }
      if ( v11 == v16 )
      {
        v11 = (_MDL **)(v10 + 4128);
      }
      else if ( v11 == v15 )
      {
        if ( v10 )
        {
          v11 = (_MDL **)(v10 + 8);
        }
      }
      else
      {
        ++v11;
      }
      if ( ++v13 >= v14 )
      {
        break;
      }
      if ( v7 >= v45 )
      {
        break;
      }
      ++v8;
    }
    while ( v8 < *a3 );
LABEL_25:
    v5 = a4;
    if ( v13 > 2 )
    {
      *(_QWORD *)v10 = *v15;
      *v15 = MdlAddress;
    }
  }
  v20 = NvmeControllerProcessCommand(*(__int64 *)&Guid.Data1, v5);
  if ( v20 < 0 )
  {
    v21 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)&v5->Type + 4192LL);
    if ( v21 )
    {
      v21(*(_QWORD *)&Guid.Data1, *(_QWORD *)(*(_QWORD *)&v5->Type + 4200LL), 0LL);
    }
    v22 = *(_QWORD *)(*(_QWORD *)&v5->Type + 4184LL);
    if ( v22 )
    {
      v23 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(v22 + 141) = -84;
      *(_DWORD *)(v22 + 48) = v20;
      if ( v23 )
      {
        goto LABEL_95;
      }
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)v22, &Guid);
      v25 = *(_QWORD *)(v22 + 184);
      if ( *(_BYTE *)v25 == 14 )
      {
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_95;
        }
        v27 = &EventNonReadWriteRequestComplete;
        goto LABEL_94;
      }
      if ( *(_BYTE *)v25 != 15 )
      {
        if ( *(_BYTE *)v25 != 27 )
        {
          goto LABEL_95;
        }
        if ( *(_BYTE *)(v25 + 1) == 7 && !*(_DWORD *)(v25 + 8) )
        {
          if ( (byte_140176522 & 0x40) != 0 )
          {
            v26 = *(int **)(v22 + 56);
            if ( v26 )
            {
              v4 = *v26;
            }
            McTemplateK0pqd_EtwWriteTransfer(v24, v25, &Guid, v22, v4, *(_DWORD *)(v22 + 48));
          }
          goto LABEL_95;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
          goto LABEL_95;
        }
        v27 = &EventPnpRequestComplete;
LABEL_94:
        McTemplateK0pd_EtwWriteTransfer(v24, v27, &Guid, v22, *(_DWORD *)(v22 + 48));
        goto LABEL_95;
      }
      if ( byte_140176521 >= 0 )
      {
        goto LABEL_95;
      }
      v28 = *(_QWORD *)(v25 + 8);
      v29 = 0;
      v30 = 0LL;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      if ( *(_BYTE *)(v28 + 2) == 40 )
      {
        v35 = 0LL;
        v44 = 0;
        if ( *(_DWORD *)(v28 + 20) )
        {
          goto LABEL_95;
        }
        v24 = 0LL;
        v46 = 0;
        v47 = *(_DWORD *)(v28 + 56);
        if ( !v47 )
        {
          goto LABEL_70;
        }
        v36 = (unsigned int *)(v28 + 120);
        while ( 1 )
        {
          v37 = *v36;
          if ( (unsigned int)v37 >= 0x80 )
          {
            v38 = *(unsigned int *)(v28 + 16);
            if ( (unsigned int)v37 < (unsigned int)v38 )
            {
              if ( *(_DWORD *)(v37 + v28) == 64 )
              {
                v24 = v37 + 40;
                if ( v37 + 40 <= v38 )
                {
                  if ( *(_BYTE *)(v37 + v28 + 10) )
                  {
                    v35 = (char *)(v37 + v28 + 24);
                  }
                  v30 = *(_BYTE **)(v37 + v28 + 16);
LABEL_69:
                  v31 = *(_BYTE *)(v37 + v28 + 9);
                  v29 = *(_BYTE *)(v37 + v28 + 8);
LABEL_70:
                  if ( v35 )
                  {
                    v39 = *v35;
                    goto LABEL_73;
                  }
                  goto LABEL_95;
                }
              }
              else
              {
                v24 = (unsigned int)(*(_DWORD *)(v37 + v28) - 65);
                if ( *(_DWORD *)(v37 + v28) == 65 )
                {
                  v24 = v37 + 56;
                  if ( v37 + 56 <= v38 )
                  {
                    v44 = 1;
                    if ( *(_BYTE *)(v37 + v28 + 10) )
                    {
                      v35 = (char *)(v37 + v28 + 24);
                    }
                    v29 = *(_BYTE *)(v37 + v28 + 8);
                    v30 = *(_BYTE **)(v37 + v28 + 16);
                    v31 = *(_BYTE *)(v37 + v28 + 9);
                  }
                }
                else if ( *(_DWORD *)(v37 + v28) == 66 )
                {
                  v24 = v37 + 40;
                  if ( v37 + 40 <= v38 )
                  {
                    if ( *(_DWORD *)(v37 + v28 + 12) )
                    {
                      v35 = (char *)(v37 + v28 + 32);
                    }
                    v30 = *(_BYTE **)(v37 + v28 + 24);
                    goto LABEL_69;
                  }
                }
              }
              if ( v44 )
              {
                goto LABEL_70;
              }
              LODWORD(v24) = v46;
            }
          }
          v24 = (unsigned int)(v24 + 1);
          ++v36;
          v46 = v24;
          if ( (unsigned int)v24 >= v47 )
          {
            goto LABEL_70;
          }
        }
      }
      v39 = *(_BYTE *)(v28 + 72);
      v30 = *(_BYTE **)(v28 + 32);
      v31 = *(_BYTE *)(v28 + 11);
      v29 = *(_BYTE *)(v28 + 4);
      if ( *(_BYTE *)(v28 + 2) )
      {
        goto LABEL_95;
      }
LABEL_73:
      LOBYTE(v24) = v39 - 8;
      if ( (v24 & 0x5D) == 0 )
      {
        v40 = *(_BYTE *)(v28 + 3);
        if ( v40 == 1 || !v30 || !v31 )
        {
          goto LABEL_90;
        }
        LOBYTE(v28) = 0;
        v24 = (unsigned __int64)&v30[v31];
        v41 = v30 + 8;
        if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v41 > v24 )
          {
            goto LABEL_88;
          }
          v33 = v30[2];
          v32 = v30[1] & 0xF;
          v34 = v30[3];
        }
        else
        {
          if ( (unsigned __int64)v41 > v24 )
          {
            goto LABEL_88;
          }
          v32 = v30[2] & 0xF;
          v42 = v31;
          if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
          {
            v42 = (unsigned __int8)v30[7] + 8;
          }
          v24 = (unsigned __int64)(v30 + 13);
          v28 = (unsigned __int64)&v30[v42];
          if ( (unsigned __int64)(v30 + 13) <= v28 )
          {
            v33 = v30[12];
          }
          if ( (unsigned __int64)(v30 + 14) <= v28 )
          {
            v34 = *(_BYTE *)v24;
          }
        }
        LOBYTE(v28) = 1;
LABEL_88:
        if ( (_BYTE)v28 )
        {
          LOBYTE(v4) = v33;
          v43 = v34;
LABEL_91:
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v24,
            v28,
            &Guid,
            v22,
            *(_DWORD *)(v22 + 48),
            v40,
            v29,
            v32,
            v4,
            v43,
            v22);
          goto LABEL_95;
        }
LABEL_90:
        v32 = 0;
        v43 = 0;
        goto LABEL_91;
      }
LABEL_95:
      IofCompleteRequest((PIRP)v22, 0);
    }
  }
}
