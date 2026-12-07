/*
 * XREFs of NvmeNamespaceSurpriseRemovalIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzshqusssjq_EtwWriteTransfer
 *     NvmeNamespaceCancelPendingRequests
 *     NvmeNamespaceDeregisterFromPoFx
 *     NvmeNamespaceReleaseRemoveLock
 *     NvmeNamespaceTerminateSystemThread
 *     NvmeNamespaceWaitForRemoveLock
 *     StorpUninitializeNvmeNamespaceTelemetry
 */

__int64 __fastcall NvmeNamespaceSurpriseRemovalIrp(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, _QWORD); // rax
  int v3; // edi
  __int64 v6; // rbx
  const char *v7; // r8
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bl
  char v18; // r11
  char v19; // r15
  char *v20; // r11
  unsigned int v21; // r13d
  unsigned int *v22; // r12
  __int64 v23; // rax
  unsigned __int64 v24; // rsi
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  char v29; // al
  __int64 v31; // [rsp+20h] [rbp-B8h]
  __int64 v32; // [rsp+28h] [rbp-B0h]
  __int64 v33; // [rsp+30h] [rbp-A8h]
  __int64 v34; // [rsp+38h] [rbp-A0h]
  __int64 v35; // [rsp+40h] [rbp-98h]
  __int64 v36; // [rsp+48h] [rbp-90h]
  char v37; // [rsp+80h] [rbp-58h]
  char v38; // [rsp+81h] [rbp-57h]
  unsigned int v39; // [rsp+84h] [rbp-54h]
  GUID Guid; // [rsp+88h] [rbp-50h] BYREF

  *(_QWORD *)(a1 + 112) &= ~0x400uLL;
  _InterlockedExchange((volatile __int32 *)(a1 + 96), 5);
  v2 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 288);
  v3 = 0;
  if ( v2 )
  {
    v2(0LL, 0LL);
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  if ( (byte_14017652A & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = (const char *)&word_140155058;
    if ( *(_QWORD *)(v6 + 752) )
    {
      v7 = *(const char **)(v6 + 752);
    }
    McTemplateK0qjzshqusssjq_EtwWriteTransfer(
      v6 + 841,
      v6 + 800,
      (__int64)v7,
      *(_DWORD *)(*(_QWORD *)(v6 + 128) + 56LL),
      *(_QWORD *)(v6 + 128) + 1032LL,
      *(const wchar_t **)(*(_QWORD *)(v6 + 128) + 1016LL),
      *(const char **)(v6 + 792),
      *(_WORD *)(v6 + 4),
      *(_DWORD *)(a1 + 56),
      *(_BYTE *)(v6 + 744),
      v7,
      (const char *)(v6 + 800),
      (const char *)(v6 + 841),
      a1 + 160,
      (*(_BYTE *)(v6 + 136) & 2) != 0 ? 20 : 17);
  }
  NvmeNamespaceCancelPendingRequests(a1);
  NvmeNamespaceTerminateSystemThread((_KEVENT *)a1);
  *(_QWORD *)(a1 + 112) &= ~2uLL;
  NvmeNamespaceReleaseRemoveLock(a1);
  NvmeNamespaceWaitForRemoveLock(a1);
  StorpUninitializeNvmeNamespaceTelemetry(a1);
  NvmeNamespaceDeregisterFromPoFx(a1);
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v8 )
  {
    goto LABEL_72;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_72;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_71;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_72;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v3 = *v11;
        }
        LODWORD(v32) = *(_DWORD *)(a2 + 48);
        LODWORD(v31) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v31, v32);
      }
      goto LABEL_72;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_72;
    }
    v12 = &EventPnpRequestComplete;
LABEL_71:
    LODWORD(v31) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v31);
    goto LABEL_72;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_72;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v37 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v25 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_48;
    }
    goto LABEL_72;
  }
  v20 = 0LL;
  v38 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_72;
  }
  v21 = 0;
  v39 = *(_DWORD *)(v13 + 56);
  if ( !v39 )
  {
    goto LABEL_45;
  }
  v22 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_39:
    ++v21;
    ++v22;
    if ( v21 >= v39 )
    {
      goto LABEL_45;
    }
  }
  if ( *(_DWORD *)(v23 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v23 + v13) - 65);
    if ( *(_DWORD *)(v23 + v13) == 65 )
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v24 )
      {
        v38 = 1;
        if ( *(_BYTE *)(v23 + v13 + 10) )
        {
          v20 = (char *)(v23 + v13 + 24);
        }
        v14 = *(_BYTE *)(v23 + v13 + 8);
        v15 = *(_BYTE **)(v23 + v13 + 16);
        v16 = *(_BYTE *)(v23 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v23 + v13) == 66 )
    {
      v9 = v23 + 40;
      if ( v23 + 40 <= v24 )
      {
        if ( *(_DWORD *)(v23 + v13 + 12) )
        {
          v20 = (char *)(v23 + v13 + 32);
        }
        v15 = *(_BYTE **)(v23 + v13 + 24);
        goto LABEL_44;
      }
    }
    goto LABEL_38;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v24 )
  {
LABEL_38:
    if ( v38 )
    {
      goto LABEL_45;
    }
    goto LABEL_39;
  }
  if ( *(_BYTE *)(v23 + v13 + 10) )
  {
    v20 = (char *)(v23 + v13 + 24);
  }
  v15 = *(_BYTE **)(v23 + v13 + 16);
LABEL_44:
  v16 = *(_BYTE *)(v23 + v13 + 9);
  v14 = *(_BYTE *)(v23 + v13 + 8);
LABEL_45:
  if ( v20 )
  {
    v25 = *v20;
    v18 = 0;
LABEL_48:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(v13 + 3);
      if ( v26 == 1 || !v15 || !v16 )
      {
        goto LABEL_67;
      }
      LOBYTE(v13) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          LOBYTE(v13) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v28 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v28 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v13 = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > v13 )
          {
            v37 = 0;
          }
          else
          {
            v37 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v13 )
          {
            v19 = *(_BYTE *)v9;
          }
          LOBYTE(v13) = 1;
        }
        v18 = v37;
      }
      if ( (_BYTE)v13 )
      {
        LOBYTE(v3) = v18;
        v29 = v19;
      }
      else
      {
LABEL_67:
        v17 = 0;
        v29 = 0;
      }
      LOBYTE(v36) = v29;
      LOBYTE(v35) = v3;
      LOBYTE(v34) = v17;
      LOBYTE(v33) = v14;
      LOBYTE(v32) = v26;
      LODWORD(v31) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, v31, v32, v33, v34, v35, v36, a2);
    }
  }
LABEL_72:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
