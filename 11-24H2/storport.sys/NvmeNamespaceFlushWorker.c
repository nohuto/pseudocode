/*
 * XREFs of NvmeNamespaceFlushWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeControllerProcessCommand
 */

void __fastcall NvmeNamespaceFlushWorker(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v3; // rdi
  _DWORD *v5; // rax
  __int16 v6; // ax
  __int64 v7; // rax
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int *v13; // rax
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r14
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // r11
  char v21; // r13
  unsigned __int8 v22; // r15
  char *v23; // rsi
  unsigned int v24; // ecx
  unsigned int *v25; // r12
  __int64 v26; // rax
  unsigned __int64 v27; // rbp
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rcx
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  __int64 v34; // rcx
  KIRQL v35; // al
  _QWORD *v36; // rcx
  char *v37; // rdx
  KIRQL v38; // r9
  __int64 v39; // rdx
  _QWORD **v40; // rdx
  _QWORD *v41; // rax
  _QWORD *v42; // r8
  _QWORD *v43; // r8
  __int64 v44; // rax
  __int64 v45; // rax
  _QWORD *v46; // rdx
  _QWORD *v47; // rax
  _QWORD **v48; // rdx
  _QWORD *v49; // rax
  _QWORD *v50; // r8
  _QWORD *v51; // r8
  char v52; // [rsp+60h] [rbp-58h]
  char v53; // [rsp+61h] [rbp-57h]
  unsigned int v54; // [rsp+64h] [rbp-54h]
  unsigned int v55; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v3 = *((_QWORD *)Context + 66);
  v52 = 0;
  memset_0(*(void **)v3, 0, 0x10B0uLL);
  v5 = *(_DWORD **)v3;
  v5[1025] = *((_DWORD *)Context + 14);
  *((_BYTE *)v5 + 4096) = 0;
  *(_DWORD *)(*(_QWORD *)v3 + 4256LL) &= ~1u;
  *(_DWORD *)(*(_QWORD *)v3 + 4256LL) |= 0x20u;
  *(_DWORD *)(*(_QWORD *)v3 + 4256LL) &= ~2u;
  *(_QWORD *)(*(_QWORD *)v3 + 4184LL) = *((_QWORD *)Context + 69);
  *(_QWORD *)(*(_QWORD *)v3 + 4192LL) = NvmeNamespaceFlushCommandCompletion;
  *(_QWORD *)(*(_QWORD *)v3 + 4200LL) = v3;
  *(_QWORD *)(*(_QWORD *)v3 + 4216LL) = Context;
  *(_QWORD *)(*(_QWORD *)v3 + 4240LL) = v3;
  *(_DWORD *)(v3 + 48) |= 1u;
  v6 = *(_WORD *)(v3 + 52);
  if ( (unsigned __int16)v6 <= 0xAu )
  {
    v6 = 10;
  }
  *(_WORD *)(v3 + 52) = v6;
  v7 = *(_QWORD *)(*((_QWORD *)Context + 2) + 1048LL);
  if ( v7 && (*(_DWORD *)(v7 + 24) & 0x20000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)v3 + 4256LL) |= 0x100u;
  }
  v8 = NvmeControllerProcessCommand(*((_QWORD *)Context + 2), (_IRP *)v3);
  if ( v8 < 0 )
  {
    *(_DWORD *)(v3 + 48) &= ~1u;
    v9 = StorEtwLoggingEnabled == 0;
    *(_DWORD *)(*((_QWORD *)Context + 69) + 48LL) = v8;
    *(_QWORD *)(*((_QWORD *)Context + 69) + 56LL) = 0LL;
    v10 = *((_QWORD *)Context + 69);
    *(_BYTE *)(v10 + 141) = -84;
    *(_DWORD *)(v10 + 48) = v8;
    if ( v9 )
    {
      goto LABEL_73;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v10, &Guid);
    v12 = *(_QWORD *)(v10 + 184);
    if ( *(_BYTE *)v12 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_73;
      }
      v15 = &EventNonReadWriteRequestComplete;
      goto LABEL_72;
    }
    if ( *(_BYTE *)v12 != 15 )
    {
      if ( *(_BYTE *)v12 != 27 )
      {
        goto LABEL_73;
      }
      if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v13 = *(unsigned int **)(v10 + 56);
          if ( v13 )
          {
            v14 = *v13;
          }
          else
          {
            v14 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v14, v12, &Guid, v10, v14, *(_DWORD *)(v10 + 48));
        }
        goto LABEL_73;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_73;
      }
      v15 = &EventPnpRequestComplete;
LABEL_72:
      McTemplateK0pd_EtwWriteTransfer(v11, v15, &Guid, v10, *(_DWORD *)(v10 + 48));
      goto LABEL_73;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_73;
    }
    v16 = *(_QWORD *)(v12 + 8);
    v17 = 0;
    v18 = 0LL;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( *(_BYTE *)(v16 + 2) == 40 )
    {
      v23 = 0LL;
      v53 = 0;
      if ( *(_DWORD *)(v16 + 20) )
      {
        goto LABEL_73;
      }
      v24 = 0;
      v54 = 0;
      v55 = *(_DWORD *)(v16 + 56);
      if ( !v55 )
      {
        goto LABEL_43;
      }
      v25 = (unsigned int *)(v16 + 120);
      while ( 1 )
      {
        v26 = *v25;
        if ( (unsigned int)v26 >= 0x80 )
        {
          v27 = *(unsigned int *)(v16 + 16);
          if ( (unsigned int)v26 < (unsigned int)v27 )
          {
            if ( *(_DWORD *)(v26 + v16) == 64 )
            {
              if ( v26 + 40 <= v27 )
              {
                if ( *(_BYTE *)(v26 + v16 + 10) )
                {
                  v23 = (char *)(v26 + v16 + 24);
                }
                v18 = *(_BYTE **)(v26 + v16 + 16);
LABEL_34:
                v17 = *(_BYTE *)(v26 + v16 + 8);
                v19 = *(_BYTE *)(v26 + v16 + 9);
LABEL_43:
                if ( v23 )
                {
                  v28 = *v23;
                  goto LABEL_49;
                }
                goto LABEL_73;
              }
            }
            else if ( *(_DWORD *)(v26 + v16) == 65 )
            {
              if ( v26 + 56 <= v27 )
              {
                v53 = 1;
                if ( *(_BYTE *)(v26 + v16 + 10) )
                {
                  v23 = (char *)(v26 + v16 + 24);
                }
                v17 = *(_BYTE *)(v26 + v16 + 8);
                v18 = *(_BYTE **)(v26 + v16 + 16);
                v19 = *(_BYTE *)(v26 + v16 + 9);
              }
            }
            else if ( *(_DWORD *)(v26 + v16) == 66 && v26 + 40 <= v27 )
            {
              if ( *(_DWORD *)(v26 + v16 + 12) )
              {
                v23 = (char *)(v26 + v16 + 32);
              }
              v18 = *(_BYTE **)(v26 + v16 + 24);
              goto LABEL_34;
            }
            if ( v53 )
            {
              goto LABEL_43;
            }
            v24 = v54;
          }
        }
        ++v24;
        ++v25;
        v54 = v24;
        if ( v24 >= v55 )
        {
          goto LABEL_43;
        }
      }
    }
    v28 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( *(_BYTE *)(v16 + 2) )
    {
      goto LABEL_73;
    }
LABEL_49:
    if ( ((v28 - 8) & 0x5D) == 0 )
    {
      v29 = *(_BYTE *)(v16 + 3);
      if ( v29 == 1 || !v18 || !v19 )
      {
        goto LABEL_68;
      }
      LOBYTE(v16) = 0;
      v30 = &v18[v19];
      v31 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( v31 > v30 )
        {
          goto LABEL_66;
        }
        v21 = v18[2];
        v20 = v18[1] & 0xF;
        v22 = v18[3];
      }
      else
      {
        if ( v31 > v30 )
        {
          goto LABEL_66;
        }
        v20 = v18[2] & 0xF;
        v32 = v19;
        if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
        {
          v32 = (unsigned __int8)v18[7] + 8;
        }
        v16 = (unsigned __int64)&v18[v32];
        if ( (unsigned __int64)(v18 + 13) > v16 )
        {
          v21 = 0;
        }
        else
        {
          v21 = v18[12];
        }
        if ( (unsigned __int64)(v18 + 14) > v16 )
        {
          v22 = 0;
        }
        else
        {
          v22 = v18[13];
        }
      }
      LOBYTE(v16) = 1;
LABEL_66:
      if ( (_BYTE)v16 )
      {
        v33 = v21;
        v34 = v22;
LABEL_69:
        McTemplateK0pduuuuup_EtwWriteTransfer(v34, v16, &Guid, v10, *(_DWORD *)(v10 + 48), v29, v17, v20, v33, v34, v10);
        goto LABEL_73;
      }
LABEL_68:
      v20 = 0;
      v33 = 0;
      v34 = 0LL;
      goto LABEL_69;
    }
LABEL_73:
    IofCompleteRequest((PIRP)v10, 1);
    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 68);
    v36 = Context + 560;
    *((_QWORD *)Context + 69) = 0LL;
    v37 = (char *)*((_QWORD *)Context + 70);
    v38 = v35;
    if ( v37 == Context + 560 )
    {
      v39 = *((_QWORD *)Context + 72);
      if ( v39 )
      {
        *((_QWORD *)Context + 69) = v39;
        v40 = (_QWORD **)(Context + 584);
        v52 = 1;
        *((_QWORD *)Context + 72) = 0LL;
        while ( 1 )
        {
          v41 = *v40;
          if ( *v40 == v40 )
          {
            break;
          }
          if ( (_QWORD **)v41[1] != v40 )
          {
            goto LABEL_97;
          }
          v42 = (_QWORD *)*v41;
          if ( *(_QWORD **)(*v41 + 8LL) != v41 )
          {
            goto LABEL_97;
          }
          *v40 = v42;
          v42[1] = v40;
          v43 = (_QWORD *)*((_QWORD *)Context + 71);
          if ( (_QWORD *)*v43 != v36 )
          {
            goto LABEL_97;
          }
          *v41 = v36;
          v41[1] = v43;
          *v43 = v41;
          *((_QWORD *)Context + 71) = v41;
        }
      }
      else if ( *((char **)Context + 73) != Context + 584 )
      {
        *((_DWORD *)Context + 150) |= 1u;
      }
LABEL_83:
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 68, v38);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 15));
      if ( v52 )
      {
        IoQueueWorkItemEx(*((PIO_WORKITEM *)Context + 67), NvmeNamespaceFlushWorker, DelayedWorkQueue, Context);
      }
      return;
    }
    v52 = 1;
    if ( *((_QWORD **)v37 + 1) == v36 )
    {
      v44 = *(_QWORD *)v37;
      if ( *(char **)(*(_QWORD *)v37 + 8LL) == v37 )
      {
        *v36 = v44;
        *(_QWORD *)(v44 + 8) = v36;
        *((_QWORD *)Context + 69) = v37 - 168;
        *((_QWORD *)v37 + 1) = v37;
        *(_QWORD *)v37 = v37;
        v45 = *((_QWORD *)Context + 72);
        if ( !v45 )
        {
          goto LABEL_91;
        }
        v46 = (_QWORD *)*((_QWORD *)Context + 71);
        v47 = (_QWORD *)(v45 + 168);
        if ( (_QWORD *)*v46 == v36 )
        {
          *v47 = v36;
          v47[1] = v46;
          *v46 = v47;
          *((_QWORD *)Context + 71) = v47;
LABEL_91:
          v48 = (_QWORD **)(Context + 584);
          while ( 1 )
          {
            v49 = *v48;
            if ( *v48 == v48 )
            {
              goto LABEL_83;
            }
            if ( (_QWORD **)v49[1] != v48 )
            {
              break;
            }
            v50 = (_QWORD *)*v49;
            if ( *(_QWORD **)(*v49 + 8LL) != v49 )
            {
              break;
            }
            *v48 = v50;
            v50[1] = v48;
            v51 = (_QWORD *)*((_QWORD *)Context + 71);
            if ( (_QWORD *)*v51 != v36 )
            {
              break;
            }
            *v49 = v36;
            v49[1] = v51;
            *v51 = v49;
            *((_QWORD *)Context + 71) = v49;
          }
        }
      }
    }
LABEL_97:
    __fastfail(3u);
  }
}
