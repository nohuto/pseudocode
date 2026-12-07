/*
 * XREFs of RaidUnitQuiesceDeviceWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidLunQueueWaitForQuiescence
 *     RaUnitWaitForForwardIoQuiescence
 */

void __fastcall RaidUnitQuiesceDeviceWorkRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // r15
  __int64 v4; // rbp
  unsigned int v5; // esi
  int v6; // edi
  int v7; // edx
  unsigned __int64 v8; // r8
  char v9; // al
  bool v10; // zf
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r14
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // si
  char v21; // r11
  char v22; // r13
  char *v23; // r11
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  unsigned __int64 v32; // r8
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  int v37; // [rsp+64h] [rbp-64h]
  unsigned int v38; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v4 = *(_QWORD *)(*(_QWORD *)(Context[1] + 184LL) + 8LL);
  if ( *(_BYTE *)(v4 + 2) == 40 )
  {
    v5 = *(_DWORD *)(v4 + 40);
  }
  else
  {
    v5 = *(_DWORD *)(v4 + 20);
  }
  v6 = 0;
  v7 = RaidLunQueueWaitForQuiescence((__int64)(DeviceExtension + 720), v5);
  if ( v7 != 258 )
  {
    if ( v5 )
    {
      v8 = 1000LL * v5;
      if ( !v8 )
      {
        v8 = 1LL;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v7 = RaUnitWaitForForwardIoQuiescence((__int64)DeviceExtension, v8);
  }
  v9 = 9;
  if ( v7 != 258 )
  {
    v9 = 1;
  }
  *(_BYTE *)(v4 + 3) = v9;
  v10 = StorEtwLoggingEnabled == 0;
  v11 = Context[1];
  *(_BYTE *)(v11 + 141) = -84;
  *(_DWORD *)(v11 + 48) = v7;
  if ( v10 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v11, &Guid);
  v13 = *(_QWORD *)(v11 + 184);
  switch ( *(_BYTE *)v13 )
  {
    case 0xE:
      if ( (byte_140176522 & 8) == 0 )
      {
        break;
      }
      v15 = &EventNonReadWriteRequestComplete;
LABEL_77:
      McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, v11, *(_DWORD *)(v11 + 48));
      break;
    case 0xF:
      if ( byte_140176521 >= 0 )
      {
        break;
      }
      v16 = *(_QWORD *)(v13 + 8);
      v17 = 0;
      v18 = 0LL;
      v35 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      if ( *(_BYTE *)(v16 + 2) != 40 )
      {
        v27 = *(_BYTE *)(v16 + 72);
        v18 = *(_BYTE **)(v16 + 32);
        v19 = *(_BYTE *)(v16 + 11);
        v17 = *(_BYTE *)(v16 + 4);
        if ( !*(_BYTE *)(v16 + 2) )
        {
          goto LABEL_54;
        }
        break;
      }
      v23 = 0LL;
      v36 = 0;
      if ( *(_DWORD *)(v16 + 20) )
      {
        break;
      }
      v12 = 0LL;
      v37 = 0;
      v38 = *(_DWORD *)(v16 + 56);
      if ( !v38 )
      {
        goto LABEL_51;
      }
      v24 = (unsigned int *)(v16 + 120);
      while ( 1 )
      {
        v25 = *v24;
        if ( (unsigned int)v25 >= 0x80 )
        {
          v26 = *(unsigned int *)(v16 + 16);
          if ( (unsigned int)v25 < (unsigned int)v26 )
          {
            if ( *(_DWORD *)(v25 + v16) == 64 )
            {
              v12 = v25 + 40;
              if ( v25 + 40 <= v26 )
              {
                if ( *(_BYTE *)(v25 + v16 + 10) )
                {
                  v23 = (char *)(v25 + v16 + 24);
                }
                v18 = *(_BYTE **)(v25 + v16 + 16);
LABEL_50:
                v19 = *(_BYTE *)(v25 + v16 + 9);
                v17 = *(_BYTE *)(v25 + v16 + 8);
LABEL_51:
                if ( v23 )
                {
                  v27 = *v23;
                  v21 = 0;
LABEL_54:
                  LOBYTE(v12) = v27 - 8;
                  if ( (v12 & 0x5D) == 0 )
                  {
                    v28 = *(_BYTE *)(v16 + 3);
                    if ( v28 == 1 || !v18 || !v19 )
                    {
                      goto LABEL_73;
                    }
                    LOBYTE(v16) = 0;
                    v12 = (unsigned __int64)&v18[v19];
                    v29 = v18 + 8;
                    if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v29 <= v12 )
                      {
                        LOBYTE(v16) = 1;
                        v21 = v18[2];
                        v20 = v18[1] & 0xF;
                        v22 = v18[3];
                      }
                    }
                    else
                    {
                      if ( (unsigned __int64)v29 <= v12 )
                      {
                        v20 = v18[2] & 0xF;
                        v30 = v19;
                        if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
                        {
                          v30 = (unsigned __int8)v18[7] + 8;
                        }
                        v12 = (unsigned __int64)(v18 + 13);
                        v16 = (unsigned __int64)&v18[v30];
                        if ( (unsigned __int64)(v18 + 13) > v16 )
                        {
                          v35 = 0;
                        }
                        else
                        {
                          v35 = v18[12];
                        }
                        if ( (unsigned __int64)(v18 + 14) <= v16 )
                        {
                          v22 = *(_BYTE *)v12;
                        }
                        LOBYTE(v16) = 1;
                      }
                      v21 = v35;
                    }
                    if ( (_BYTE)v16 )
                    {
                      LOBYTE(v6) = v21;
                      v31 = v22;
                    }
                    else
                    {
LABEL_73:
                      v20 = 0;
                      v31 = 0;
                    }
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      v12,
                      v16,
                      &Guid,
                      v11,
                      *(_DWORD *)(v11 + 48),
                      v28,
                      v17,
                      v20,
                      v6,
                      v31,
                      v11);
                  }
                }
                goto LABEL_78;
              }
            }
            else
            {
              v12 = (unsigned int)(*(_DWORD *)(v25 + v16) - 65);
              if ( *(_DWORD *)(v25 + v16) == 65 )
              {
                v12 = v25 + 56;
                if ( v25 + 56 <= v26 )
                {
                  v36 = 1;
                  if ( *(_BYTE *)(v25 + v16 + 10) )
                  {
                    v23 = (char *)(v25 + v16 + 24);
                  }
                  v17 = *(_BYTE *)(v25 + v16 + 8);
                  v18 = *(_BYTE **)(v25 + v16 + 16);
                  v19 = *(_BYTE *)(v25 + v16 + 9);
                }
              }
              else if ( *(_DWORD *)(v25 + v16) == 66 )
              {
                v12 = v25 + 40;
                if ( v25 + 40 <= v26 )
                {
                  if ( *(_DWORD *)(v25 + v16 + 12) )
                  {
                    v23 = (char *)(v25 + v16 + 32);
                  }
                  v18 = *(_BYTE **)(v25 + v16 + 24);
                  goto LABEL_50;
                }
              }
            }
            if ( v36 )
            {
              goto LABEL_51;
            }
            LODWORD(v12) = v37;
          }
        }
        v12 = (unsigned int)(v12 + 1);
        ++v24;
        v37 = v12;
        if ( (unsigned int)v12 >= v38 )
        {
          goto LABEL_51;
        }
      }
    case 0x1B:
      if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v14 = *(int **)(v11 + 56);
          if ( v14 )
          {
            v6 = *v14;
          }
          McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, v11, v6, *(_DWORD *)(v11 + 48));
        }
        break;
      }
      if ( (byte_140176522 & 0x20) != 0 )
      {
        v15 = &EventPnpRequestComplete;
        goto LABEL_77;
      }
      break;
  }
LABEL_78:
  IofCompleteRequest((PIRP)v11, 0);
  v32 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v33 = *(_DWORD *)(v32 + *((_QWORD *)DeviceExtension + 5));
  while ( (v33 & 1) == 0 )
  {
    v34 = v33;
    v33 = _InterlockedCompareExchange((volatile signed __int32 *)(v32 + *((_QWORD *)DeviceExtension + 5)), v33 - 2, v33);
    if ( v34 == v33 )
    {
      return;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(DeviceExtension + 520), 0, 0);
  }
}
