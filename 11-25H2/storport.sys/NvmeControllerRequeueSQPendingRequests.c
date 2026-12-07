/*
 * XREFs of NvmeControllerRequeueSQPendingRequests
 * Callers:
 *     NvmeControllerProcessPendingRequestForResetRecovery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMePrpListBufferEntry
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDetachXrbFromSrb
 *     NvmeControllerGetNamespace
 *     NvmeControllerProcessExtendedCommandForResetRecovery
 *     NvmeProcessIoForResetRecovery
 */

__int64 __fastcall NvmeControllerRequeueSQPendingRequests(__int64 a1)
{
  __int64 v1; // r13
  char *v2; // r14
  unsigned int v3; // esi
  unsigned int v4; // edx
  __int16 v5; // r8
  __int64 Namespace; // r12
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  char v11; // bp
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rsi
  bool v15; // zf
  __int64 v16; // r14
  __int64 v17; // rcx
  unsigned int v18; // ebp
  __int64 v19; // rcx
  void (__fastcall *v20)(__int64, __int64, __int64, _QWORD, __int64, __int64); // r10
  __int64 v21; // r11
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned int *v30; // rax
  __int64 v31; // rcx
  const EVENT_DESCRIPTOR *v32; // rdx
  unsigned __int64 v33; // rdx
  char v34; // r15
  _BYTE *v35; // r9
  unsigned __int8 v36; // r11
  char v37; // r10
  unsigned __int8 v38; // bp
  char v39; // r12
  unsigned int v40; // ebp
  unsigned int v41; // r13d
  unsigned int *v42; // r15
  __int64 v43; // rax
  unsigned __int64 v44; // r10
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rcx
  _BYTE *v48; // rax
  unsigned int v49; // eax
  unsigned __int64 v50; // rcx
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // [rsp+20h] [rbp-A8h]
  __int64 v54; // [rsp+28h] [rbp-A0h]
  __int64 v55; // [rsp+30h] [rbp-98h]
  __int64 v56; // [rsp+38h] [rbp-90h]
  __int64 v57; // [rsp+40h] [rbp-88h]
  __int64 v58; // [rsp+48h] [rbp-80h]
  unsigned __int8 v59; // [rsp+61h] [rbp-67h]
  char v60; // [rsp+62h] [rbp-66h]
  char v61; // [rsp+63h] [rbp-65h]
  unsigned int v62; // [rsp+64h] [rbp-64h]
  __int16 v63; // [rsp+68h] [rbp-60h]
  unsigned int v64; // [rsp+6Ch] [rbp-5Ch]
  __int64 v65; // [rsp+70h] [rbp-58h]
  __int64 v66; // [rsp+78h] [rbp-50h]
  __int64 v67; // [rsp+80h] [rbp-48h]
  GUID Guid; // [rsp+88h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 88);
  LOBYTE(v2) = 0;
  v3 = *(_DWORD *)(a1 + 124);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 136);
  v63 = v5;
  Namespace = 0LL;
  result = v3 - 1;
  v66 = v1;
  if ( (*(_BYTE *)(v1 + 136) & 2) == 0 )
  {
    --v3;
  }
  v64 = 0;
  v62 = v3;
  if ( v3 )
  {
    result = 0LL;
    v65 = 0LL;
    while ( 1 )
    {
      v9 = result << 7;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 32) + (result << 7) + 60) & 1) != 0 )
      {
        break;
      }
LABEL_31:
      ++v4;
      result = v65 + 1;
      v64 = v4;
      ++v65;
      if ( v4 >= v3 )
      {
        goto LABEL_32;
      }
    }
    v10 = *(_QWORD *)(a1 + 32);
    v11 = (*(_BYTE *)(v9 + v10 + 60) & 8) != 0;
    v12 = *(unsigned __int16 *)(v9 + v10 + 56);
    *(_BYTE *)(v9 + v10 + 60) &= ~1u;
    v13 = *(_QWORD *)(a1 + 32);
    if ( (*(_BYTE *)(v1 + 136) & 2) != 0 )
    {
      v14 = *(_QWORD *)(v9 + v13 + 24);
      if ( *(_DWORD *)(v1 + 572) == 1 )
      {
        Namespace = NvmeControllerGetNamespace(v1, *(_DWORD *)(v9 + v13 + 88));
      }
      v15 = *(_BYTE *)(v14 + 2) == 40;
      v16 = *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 40);
      *(_BYTE *)(v14 + 3) = 14;
      if ( v15 )
      {
        v17 = *(_QWORD *)(v14 + 96);
      }
      else
      {
        v17 = *(_QWORD *)(v14 + 48);
      }
      v18 = *(_DWORD *)(v17 + 20);
      NvmeAdapterDetachXrbFromSrb(v17);
      if ( v20 )
      {
        v20(v1, v14, v21, v18, Namespace, v16);
      }
      else
      {
        KeSetEvent((PRKEVENT)(v19 + 664), 0, 0);
      }
      LOBYTE(v2) = 0;
      v22 = 2 * v12;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v22) = 0LL;
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 8 * v22 + 8) = -1;
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 24) = 0LL;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 32) + 88) = 0;
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 32) = 0LL;
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 40) = 0LL;
      goto LABEL_29;
    }
    if ( *(_QWORD *)(v9 + v13 + 16) )
    {
      FreeNVMePrpListBufferEntry(
        v1,
        *(unsigned __int16 *)(v9 + *(_QWORD *)(a1 + 32) + 52),
        *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 16));
      v4 = v64;
      v5 = v63;
    }
    if ( (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 60) & 0x10) != 0
      || (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 61) & 2) != 0 )
    {
      goto LABEL_30;
    }
    v23 = *(_QWORD *)(a1 + 32);
    if ( !v5 )
    {
      NvmeControllerProcessExtendedCommandForResetRecovery(
        v1,
        *(unsigned int **)(v23 + v9 + 40),
        *(unsigned __int16 *)(v23 + v9 + 52));
LABEL_30:
      v4 = v64;
      v5 = v63;
      *(_WORD *)(v9 + *(_QWORD *)(a1 + 32) + 56) = -1;
      goto LABEL_31;
    }
    Namespace = 0LL;
    v24 = _InterlockedExchange64((volatile __int64 *)(((unsigned __int64)v4 << 7) + v23 + 24), 0LL);
    v25 = *(_QWORD *)(a1 + 32);
    v26 = v1;
    v27 = *(_DWORD *)(v9 + v25 + 88);
    if ( !v27 )
    {
      goto LABEL_28;
    }
    v67 = NvmeControllerGetNamespace(v1, v27);
    Namespace = v67;
    if ( v67 )
    {
      if ( (*(_BYTE *)(v9 + *(_QWORD *)(a1 + 32) + 60) & 2) == 0 )
      {
        if ( v24 )
        {
          NvmeProcessIoForResetRecovery(
            v67,
            (_IRP *)v24,
            *(unsigned __int16 *)(v9 + *(_QWORD *)(a1 + 32) + 52),
            v11,
            *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32) + 40));
        }
        goto LABEL_29;
      }
      v25 = *(_QWORD *)(a1 + 32);
      v26 = v1;
LABEL_28:
      NvmeControllerProcessExtendedCommandForResetRecovery(
        v26,
        *(unsigned int **)(v9 + v25 + 40),
        *(unsigned __int16 *)(v9 + v25 + 52));
LABEL_29:
      v3 = v62;
      goto LABEL_30;
    }
    if ( !v24 )
    {
      goto LABEL_29;
    }
    v15 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(v24 + 141) = -84;
    *(_DWORD *)(v24 + 48) = -2147483619;
    if ( v15 )
    {
      goto LABEL_102;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v24, &Guid);
    v29 = *(_QWORD *)(v24 + 184);
    if ( *(_BYTE *)v29 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_102;
      }
      v32 = &EventNonReadWriteRequestComplete;
      goto LABEL_47;
    }
    if ( *(_BYTE *)v29 != 15 )
    {
      if ( *(_BYTE *)v29 == 27 )
      {
        if ( *(_BYTE *)(v29 + 1) == 7 && !*(_DWORD *)(v29 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v30 = *(unsigned int **)(v24 + 56);
            if ( v30 )
            {
              v31 = *v30;
            }
            else
            {
              v31 = 0LL;
            }
            LODWORD(v54) = *(_DWORD *)(v24 + 48);
            LODWORD(v53) = v31;
            McTemplateK0pqd_EtwWriteTransfer(v31, v29, &Guid, v24, v53, v54);
          }
          goto LABEL_102;
        }
        if ( (byte_140176512 & 0x20) != 0 )
        {
          v32 = &EventPnpRequestComplete;
LABEL_47:
          LODWORD(v53) = *(_DWORD *)(v24 + 48);
          McTemplateK0pd_EtwWriteTransfer(v28, v32, &Guid, v24, v53);
        }
      }
LABEL_102:
      IofCompleteRequest((PIRP)v24, 0);
      v1 = v66;
      Namespace = 0LL;
      goto LABEL_29;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_102;
    }
    v33 = *(_QWORD *)(v29 + 8);
    v34 = 0;
    v61 = 0;
    v35 = 0LL;
    v36 = 0;
    v60 = 0;
    v37 = 0;
    v59 = 0;
    v38 = 0;
    if ( *(_BYTE *)(v33 + 2) == 40 )
    {
      v2 = 0LL;
      v39 = 0;
      if ( *(_DWORD *)(v33 + 20) )
      {
        goto LABEL_102;
      }
      v40 = 0;
      v41 = *(_DWORD *)(v33 + 56);
      if ( v41 )
      {
        v42 = (unsigned int *)(v33 + 120);
        do
        {
          v43 = *v42;
          if ( (unsigned int)v43 >= 0x80 )
          {
            v44 = *(unsigned int *)(v33 + 16);
            if ( (unsigned int)v43 < (unsigned int)v44 )
            {
              if ( *(_DWORD *)(v43 + v33) == 64 )
              {
                if ( v43 + 40 <= v44 )
                {
                  if ( *(_BYTE *)(v43 + v33 + 10) )
                  {
                    v2 = (char *)((unsigned int)v43 + v33 + 24);
                  }
                  v35 = *(_BYTE **)(v43 + v33 + 16);
                  goto LABEL_62;
                }
              }
              else if ( *(_DWORD *)(v43 + v33) == 65 )
              {
                if ( v43 + 56 <= v44 )
                {
                  v39 = 1;
                  if ( *(_BYTE *)((unsigned int)v43 + v33 + 10) )
                  {
                    v2 = (char *)((unsigned int)v43 + v33 + 24);
                  }
                  v35 = *(_BYTE **)((unsigned int)v43 + v33 + 16);
                  v36 = *(_BYTE *)((unsigned int)v43 + v33 + 9);
                  v61 = *(_BYTE *)((unsigned int)v43 + v33 + 8);
                }
              }
              else if ( *(_DWORD *)(v43 + v33) == 66 && v43 + 40 <= v44 )
              {
                if ( *(_DWORD *)(v43 + v33 + 12) )
                {
                  v2 = (char *)(v43 + v33 + 32);
                }
                v35 = *(_BYTE **)(v43 + v33 + 24);
LABEL_62:
                v34 = *(_BYTE *)(v43 + v33 + 8);
                v36 = *(_BYTE *)(v43 + v33 + 9);
                v37 = 0;
                goto LABEL_71;
              }
              if ( v39 )
              {
                break;
              }
            }
          }
          ++v40;
          ++v42;
        }
        while ( v40 < v41 );
        v34 = v61;
        v37 = 0;
      }
LABEL_71:
      if ( v2 )
      {
        v45 = *v2;
        LOBYTE(v2) = 0;
        v38 = 0;
        goto LABEL_77;
      }
    }
    else
    {
      v45 = *(_BYTE *)(v33 + 72);
      v35 = *(_BYTE **)(v33 + 32);
      v36 = *(_BYTE *)(v33 + 11);
      v34 = *(_BYTE *)(v33 + 4);
      if ( !*(_BYTE *)(v33 + 2) )
      {
LABEL_77:
        if ( ((v45 - 8) & 0x5D) == 0 )
        {
          v46 = *(_BYTE *)(v33 + 3);
          if ( v46 == 1 || !v35 || !v36 )
          {
            goto LABEL_97;
          }
          LOBYTE(v33) = 0;
          v47 = &v35[v36];
          v48 = v35 + 8;
          if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
          {
            if ( v48 <= v47 )
            {
              LOBYTE(v33) = 1;
              LOBYTE(v2) = v35[2];
              v37 = v35[1] & 0xF;
              v38 = v35[3];
            }
          }
          else
          {
            if ( v48 <= v47 )
            {
              v33 = (unsigned __int64)(v35 + 13);
              v37 = v35[2] & 0xF;
              v49 = v36;
              if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
              {
                v49 = (unsigned __int8)v35[7] + 8;
              }
              v50 = (unsigned __int64)&v35[v49];
              if ( v33 > v50 )
              {
                v60 = 0;
              }
              else
              {
                v60 = v35[12];
              }
              if ( (unsigned __int64)(v35 + 14) > v50 )
              {
                v59 = 0;
              }
              else
              {
                v59 = *(_BYTE *)v33;
              }
              LOBYTE(v33) = 1;
            }
            v38 = v59;
            LOBYTE(v2) = v60;
          }
          if ( (_BYTE)v33 )
          {
            v51 = (char)v2;
            LOBYTE(v2) = 0;
            v52 = v38;
          }
          else
          {
LABEL_97:
            LOBYTE(v2) = 0;
            v37 = 0;
            v51 = 0;
            v52 = 0LL;
          }
          LOBYTE(v58) = v52;
          LOBYTE(v57) = v51;
          LOBYTE(v56) = v37;
          LOBYTE(v55) = v34;
          LOBYTE(v54) = v46;
          LODWORD(v53) = *(_DWORD *)(v24 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v52, v33, &Guid, v24, v53, v54, v55, v56, v57, v58, v24);
          goto LABEL_102;
        }
      }
    }
    LOBYTE(v2) = 0;
    goto LABEL_102;
  }
LABEL_32:
  *(_DWORD *)(a1 + 140) = 0;
  *(_WORD *)(a1 + 148) = 0;
  return result;
}
