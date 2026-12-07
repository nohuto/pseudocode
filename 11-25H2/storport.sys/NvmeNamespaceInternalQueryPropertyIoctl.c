/*
 * XREFs of NvmeNamespaceInternalQueryPropertyIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceQueryByPassIOProperty
 *     NvmeNamespaceQueryIdentifyControllerProperty
 *     NvmeNamespaceQueryIdentifyIoCommandSetProperty
 *     NvmeNamespaceQueryIdentifyNamespaceProperty
 *     NvmeNamespaceQueryNamespaceIdProperty
 *     NvmeNamespaceQueryNamespaceTypeProperty
 */

NTSTATUS __fastcall NvmeNamespaceInternalQueryPropertyIoctl(__int64 a1, __int64 a2, _BYTE *a3)
{
  int *v4; // rdx
  int v5; // ebx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r14
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r15
  char *v19; // r11
  unsigned int v20; // r13d
  unsigned int *v21; // r12
  __int64 v22; // rax
  unsigned __int64 v23; // rbp
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx
  int v34; // edx
  __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-98h]
  char v37; // [rsp+60h] [rbp-58h]
  char v38; // [rsp+61h] [rbp-57h]
  unsigned int v39; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  *a3 = 1;
  v4 = *(int **)(a2 + 24);
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 8u )
  {
    v7 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741585;
    if ( v7 )
    {
      goto LABEL_67;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v9 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v9 )
    {
      case 0xE:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_67;
        }
        v8 = *(unsigned int *)(a2 + 48);
        v11 = &EventNonReadWriteRequestComplete;
        v36 = *(_DWORD *)(a2 + 48);
        break;
      case 0xF:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_67;
        }
        v12 = *(_QWORD *)(v9 + 8);
        v13 = 0;
        v14 = 0LL;
        v37 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        if ( *(_BYTE *)(v12 + 2) != 40 )
        {
          v24 = *(_BYTE *)(v12 + 72);
          v14 = *(_BYTE **)(v12 + 32);
          v15 = *(_BYTE *)(v12 + 11);
          v13 = *(_BYTE *)(v12 + 4);
          if ( !*(_BYTE *)(v12 + 2) )
          {
            goto LABEL_43;
          }
          goto LABEL_67;
        }
        v19 = 0LL;
        v38 = 0;
        if ( *(_DWORD *)(v12 + 20) )
        {
          goto LABEL_67;
        }
        v20 = 0;
        v39 = *(_DWORD *)(v12 + 56);
        if ( !v39 )
        {
          goto LABEL_40;
        }
        v21 = (unsigned int *)(v12 + 120);
        while ( 1 )
        {
          v22 = *v21;
          if ( (unsigned int)v22 >= 0x80 )
          {
            v23 = *(unsigned int *)(v12 + 16);
            if ( (unsigned int)v22 < (unsigned int)v23 )
            {
              if ( *(_DWORD *)(v22 + v12) == 64 )
              {
                v8 = v22 + 40;
                if ( v22 + 40 <= v23 )
                {
                  if ( *(_BYTE *)(v22 + v12 + 10) )
                  {
                    v19 = (char *)(v22 + v12 + 24);
                  }
                  v14 = *(_BYTE **)(v22 + v12 + 16);
LABEL_39:
                  v15 = *(_BYTE *)(v22 + v12 + 9);
                  v13 = *(_BYTE *)(v22 + v12 + 8);
LABEL_40:
                  if ( v19 )
                  {
                    v24 = *v19;
                    v17 = 0;
LABEL_43:
                    LOBYTE(v8) = v24 - 8;
                    if ( (v8 & 0x5D) == 0 )
                    {
                      v25 = *(_BYTE *)(v12 + 3);
                      if ( v25 == 1 || !v14 || !v15 )
                      {
                        goto LABEL_62;
                      }
                      LOBYTE(v12) = 0;
                      v8 = (unsigned __int64)&v14[v15];
                      v26 = v14 + 8;
                      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v26 <= v8 )
                        {
                          LOBYTE(v12) = 1;
                          v17 = v14[2];
                          v16 = v14[1] & 0xF;
                          v18 = v14[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v26 <= v8 )
                        {
                          v16 = v14[2] & 0xF;
                          v27 = v15;
                          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
                          {
                            v27 = (unsigned __int8)v14[7] + 8;
                          }
                          v8 = (unsigned __int64)(v14 + 13);
                          v12 = (unsigned __int64)&v14[v27];
                          if ( (unsigned __int64)(v14 + 13) > v12 )
                          {
                            v37 = 0;
                          }
                          else
                          {
                            v37 = v14[12];
                          }
                          if ( (unsigned __int64)(v14 + 14) <= v12 )
                          {
                            v18 = *(_BYTE *)v8;
                          }
                          LOBYTE(v12) = 1;
                        }
                        v17 = v37;
                      }
                      if ( (_BYTE)v12 )
                      {
                        LOBYTE(v5) = v17;
                        v28 = v18;
                      }
                      else
                      {
LABEL_62:
                        v16 = 0;
                        v28 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v8,
                        v12,
                        &Guid,
                        a2,
                        *(_DWORD *)(a2 + 48),
                        v25,
                        v13,
                        v16,
                        v5,
                        v28,
                        a2);
                    }
                  }
LABEL_67:
                  IofCompleteRequest((PIRP)a2, 0);
                  return STATUS_INVALID_PARAMETER_1;
                }
              }
              else
              {
                v8 = (unsigned int)(*(_DWORD *)(v22 + v12) - 65);
                if ( *(_DWORD *)(v22 + v12) == 65 )
                {
                  v8 = v22 + 56;
                  if ( v22 + 56 <= v23 )
                  {
                    v38 = 1;
                    if ( *(_BYTE *)(v22 + v12 + 10) )
                    {
                      v19 = (char *)(v22 + v12 + 24);
                    }
                    v13 = *(_BYTE *)(v22 + v12 + 8);
                    v14 = *(_BYTE **)(v22 + v12 + 16);
                    v15 = *(_BYTE *)(v22 + v12 + 9);
                  }
                }
                else if ( *(_DWORD *)(v22 + v12) == 66 )
                {
                  v8 = v22 + 40;
                  if ( v22 + 40 <= v23 )
                  {
                    if ( *(_DWORD *)(v22 + v12 + 12) )
                    {
                      v19 = (char *)(v22 + v12 + 32);
                    }
                    v14 = *(_BYTE **)(v22 + v12 + 24);
                    goto LABEL_39;
                  }
                }
              }
              if ( v38 )
              {
                goto LABEL_40;
              }
            }
          }
          ++v20;
          ++v21;
          if ( v20 >= v39 )
          {
            goto LABEL_40;
          }
        }
      case 0x1B:
        if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v10 = *(int **)(a2 + 56);
            if ( v10 )
            {
              v5 = *v10;
            }
            McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_67;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_67;
        }
        v11 = &EventPnpRequestComplete;
        v36 = *(_DWORD *)(a2 + 48);
        break;
      default:
        goto LABEL_67;
    }
    McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, v36);
    goto LABEL_67;
  }
  v30 = *v4;
  if ( !v30 )
  {
    return NvmeNamespaceQueryNamespaceIdProperty(a1, a2);
  }
  v31 = v30 - 1;
  if ( v31 )
  {
    v32 = v31 - 1;
    if ( !v32 )
    {
      return NvmeNamespaceQueryIdentifyNamespaceProperty(a1, a2);
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      return NvmeNamespaceQueryIdentifyIoCommandSetProperty(a1, a2);
    }
    v34 = v33 - 3;
    if ( !v34 )
    {
      return NvmeNamespaceQueryByPassIOProperty(a1, a2, a3);
    }
    if ( v34 == 21 )
    {
      return NvmeNamespaceQueryNamespaceTypeProperty(a1, a2);
    }
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 1728LL) == 1 )
  {
    return NvmeNamespaceQueryIdentifyControllerProperty(a1, a2);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_140176512 & 8) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(v35, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
    }
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), (PIRP)a2);
}
