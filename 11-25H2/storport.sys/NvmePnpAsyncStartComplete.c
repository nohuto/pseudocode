/*
 * XREFs of NvmePnpAsyncStartComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzdq_EtwWriteTransfer
 */

__int64 __fastcall NvmePnpAsyncStartComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 *v4; // rsi
  int v5; // ebx
  int v7; // ebp
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r12
  char v19; // r15
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // rbp
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  unsigned __int64 v28; // r8
  char v29; // al
  __int64 v31; // [rsp+20h] [rbp-A8h]
  __int64 v32; // [rsp+28h] [rbp-A0h]
  __int64 v33; // [rsp+30h] [rbp-98h]
  __int64 v34; // [rsp+38h] [rbp-90h]
  char v35; // [rsp+60h] [rbp-68h]
  int v36; // [rsp+64h] [rbp-64h]
  unsigned int v37; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a3 + 16);
  v4 = (__int64 *)(a2 + 184);
  v5 = 0;
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*v4 + 3) |= 1u;
  }
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 < 0 )
  {
    *(_DWORD *)(v3 + 1012) = 1;
    if ( (byte_14017651A & 1) != 0 )
    {
      McTemplateK0qjzdq_EtwWriteTransfer(
        v3 + 1032,
        &EventNVMeAdapterStartFailure,
        a3,
        *(_DWORD *)(v3 + 56),
        v3 + 1032,
        *(const wchar_t **)(v3 + 1016),
        v7,
        1);
    }
    v8 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v7;
    if ( v8 )
    {
      goto LABEL_71;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *v4;
    if ( *(_BYTE *)*v4 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v12 = &EventNonReadWriteRequestComplete;
      goto LABEL_70;
    }
    if ( *(_BYTE *)*v4 != 15 )
    {
      if ( *(_BYTE *)*v4 != 27 )
      {
        goto LABEL_71;
      }
      if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v11 = *(int **)(a2 + 56);
          if ( v11 )
          {
            v5 = *v11;
          }
          LODWORD(v32) = *(_DWORD *)(a2 + 48);
          LODWORD(v31) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v31, v32);
        }
        goto LABEL_71;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v12 = &EventPnpRequestComplete;
LABEL_70:
      LODWORD(v31) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v31);
      goto LABEL_71;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_71;
    }
    v13 = *(_QWORD *)(v10 + 8);
    v14 = 0;
    v15 = 0LL;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( *(_BYTE *)(v13 + 2) == 40 )
    {
      v20 = 0LL;
      v35 = 0;
      if ( *(_DWORD *)(v13 + 20) )
      {
        goto LABEL_71;
      }
      v9 = 0LL;
      v36 = 0;
      v37 = *(_DWORD *)(v13 + 56);
      if ( !v37 )
      {
        goto LABEL_46;
      }
      v21 = (unsigned int *)(v13 + 120);
      while ( 1 )
      {
        v22 = *v21;
        if ( (unsigned int)v22 >= 0x80 )
        {
          v23 = *(unsigned int *)(v13 + 16);
          if ( (unsigned int)v22 < (unsigned int)v23 )
          {
            if ( *(_DWORD *)(v22 + v13) == 64 )
            {
              v9 = v22 + 40;
              if ( v22 + 40 <= v23 )
              {
                if ( *(_BYTE *)(v22 + v13 + 10) )
                {
                  v20 = (char *)(v22 + v13 + 24);
                }
                v15 = *(_BYTE **)(v22 + v13 + 16);
LABEL_45:
                v16 = *(_BYTE *)(v22 + v13 + 9);
                v14 = *(_BYTE *)(v22 + v13 + 8);
LABEL_46:
                if ( v20 )
                {
                  v24 = *v20;
                  goto LABEL_49;
                }
                goto LABEL_71;
              }
            }
            else
            {
              v9 = (unsigned int)(*(_DWORD *)(v22 + v13) - 65);
              if ( *(_DWORD *)(v22 + v13) == 65 )
              {
                v9 = v22 + 56;
                if ( v22 + 56 <= v23 )
                {
                  v35 = 1;
                  if ( *(_BYTE *)(v22 + v13 + 10) )
                  {
                    v20 = (char *)(v22 + v13 + 24);
                  }
                  v14 = *(_BYTE *)(v22 + v13 + 8);
                  v15 = *(_BYTE **)(v22 + v13 + 16);
                  v16 = *(_BYTE *)(v22 + v13 + 9);
                }
              }
              else if ( *(_DWORD *)(v22 + v13) == 66 )
              {
                v9 = v22 + 40;
                if ( v22 + 40 <= v23 )
                {
                  if ( *(_DWORD *)(v22 + v13 + 12) )
                  {
                    v20 = (char *)(v22 + v13 + 32);
                  }
                  v15 = *(_BYTE **)(v22 + v13 + 24);
                  goto LABEL_45;
                }
              }
            }
            if ( v35 )
            {
              goto LABEL_46;
            }
            LODWORD(v9) = v36;
          }
        }
        v9 = (unsigned int)(v9 + 1);
        ++v21;
        v36 = v9;
        if ( (unsigned int)v9 >= v37 )
        {
          goto LABEL_46;
        }
      }
    }
    v24 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( *(_BYTE *)(v13 + 2) )
    {
      goto LABEL_71;
    }
LABEL_49:
    LOBYTE(v9) = v24 - 8;
    if ( (v9 & 0x5D) != 0 )
    {
LABEL_71:
      IofCompleteRequest((PIRP)a2, 0);
      return 3221225494LL;
    }
    if ( *(_BYTE *)(v13 + 3) == 1 || !v15 || !v16 )
    {
      goto LABEL_66;
    }
    v25 = 0;
    v9 = (unsigned __int64)&v15[v16];
    v26 = v15 + 8;
    if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v26 > v9 )
      {
        goto LABEL_64;
      }
      v18 = v15[2];
      v17 = v15[1] & 0xF;
      v19 = v15[3];
    }
    else
    {
      if ( (unsigned __int64)v26 > v9 )
      {
        goto LABEL_64;
      }
      v17 = v15[2] & 0xF;
      v27 = v16;
      if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
      {
        v27 = (unsigned __int8)v15[7] + 8;
      }
      v9 = (unsigned __int64)(v15 + 13);
      v28 = (unsigned __int64)&v15[v27];
      if ( (unsigned __int64)(v15 + 13) <= v28 )
      {
        v18 = v15[12];
      }
      if ( (unsigned __int64)(v15 + 14) <= v28 )
      {
        v19 = *(_BYTE *)v9;
      }
    }
    v25 = 1;
LABEL_64:
    if ( v25 )
    {
      LOBYTE(v5) = v18;
      v29 = v19;
LABEL_67:
      LOBYTE(v34) = v17;
      LOBYTE(v33) = v14;
      LOBYTE(v32) = *(_BYTE *)(v13 + 3);
      LODWORD(v31) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, v31, v32, v33, v34, v5, v29, a2);
      goto LABEL_71;
    }
LABEL_66:
    v17 = 0;
    v29 = 0;
    goto LABEL_67;
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)a3, NvmePnpAsyncStartCompleteWorker, HyperCriticalWorkQueue, (PVOID)a3);
  return 3221225494LL;
}
