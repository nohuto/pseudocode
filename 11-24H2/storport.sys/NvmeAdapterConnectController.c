/*
 * XREFs of NvmeAdapterConnectController
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     FindNvmeAuthKeyById
 *     GetNvmeHostNQN
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzsdqq_EtwWriteTransfer
 *     McTemplateK0qjzsh_EtwWriteTransfer
 *     McTemplateK0qjzshq_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterFindSubsystemPort
 */

__int64 __fastcall NvmeAdapterConnectController(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  int v5; // edi
  unsigned __int64 v6; // r13
  __int64 v7; // r15
  int NvmeHostNQN; // esi
  _QWORD *SubsystemPort; // rax
  __int64 v10; // r8
  __int64 v11; // r12
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  const char *NvmeAuthKeyById; // rax
  int v19; // ecx
  const char *v20; // rax
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER v22; // rbx
  PIO_WORKITEM v23; // rsi
  __int64 v24; // r15
  int v25; // eax
  _QWORD *v26; // rdx
  _QWORD *v27; // rax
  _DWORD *v28; // r15
  int v29; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  const EVENT_DESCRIPTOR *v35; // rdx
  unsigned __int64 v36; // rdx
  char v37; // bl
  char v38; // r15
  _BYTE *v39; // r9
  unsigned __int8 v40; // r10
  char v41; // r11
  char v42; // r13
  char *v43; // rbx
  int v44; // eax
  unsigned int v45; // r8d
  unsigned int *v46; // rax
  __int64 v47; // rax
  unsigned __int64 v48; // r12
  char v49; // cl
  char v50; // r8
  _BYTE *v51; // rax
  unsigned int v52; // eax
  char v53; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+28h] [rbp-D8h]
  __int64 v57; // [rsp+30h] [rbp-D0h]
  __int64 v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+40h] [rbp-C0h]
  __int64 v60; // [rsp+48h] [rbp-B8h]
  char v61; // [rsp+60h] [rbp-A0h] BYREF
  char v62; // [rsp+61h] [rbp-9Fh]
  char v63; // [rsp+62h] [rbp-9Eh]
  __int64 v64; // [rsp+68h] [rbp-98h]
  unsigned __int64 v65; // [rsp+70h] [rbp-90h] BYREF
  const char *v66; // [rsp+78h] [rbp-88h]
  const char *v67; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+90h] [rbp-70h]
  _QWORD v70[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h]
  char v73; // [rsp+D0h] [rbp-30h]
  _KEVENT Event; // [rsp+D8h] [rbp-28h] BYREF
  GUID Guid; // [rsp+F0h] [rbp-10h] BYREF
  char Str2[256]; // [rsp+100h] [rbp+0h] BYREF

  v64 = a1;
  v3 = a1;
  memset_0(v70, 0, 0x50uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = 0LL;
  v61 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v67 = 0LL;
  *(_QWORD *)&Guid.Data1 = v4;
  v65 = 0LL;
  v63 = 0;
  v66 = 0LL;
  if ( (*(_BYTE *)(v3 + 144) & 1) == 0 || !*(_QWORD *)(v3 + 592) )
  {
    NvmeHostNQN = -1073741637;
    goto LABEL_13;
  }
  v7 = *(_QWORD *)(a2 + 24);
  if ( v7
    && *(_DWORD *)(v4 + 16) >= 0x40u
    && *(_WORD *)v7 == 1
    && *(_WORD *)(v7 + 2) >= 0x40u
    && (unsigned __int16)(*(_WORD *)(v7 + 16) + 16) > 0xEu )
  {
    if ( *(_DWORD *)(v4 + 8) < 0x20u )
    {
      NvmeHostNQN = -1073741789;
      goto LABEL_13;
    }
    SubsystemPort = NvmeAdapterFindSubsystemPort(v3, (_QWORD *)(*(_QWORD *)(v7 + 8) ^ v3), 0, 0LL);
    v11 = (__int64)SubsystemPort;
    if ( !SubsystemPort )
    {
      NvmeHostNQN = -1073741275;
      goto LABEL_13;
    }
    v16 = SubsystemPort[4];
    v62 = 1;
    if ( *(_WORD *)(v7 + 16) == 0xFFFF )
    {
      if ( (v16 & 4) != 0 )
      {
LABEL_25:
        if ( (v16 & 2) == 0 && (*(_WORD *)(v7 + 18) || *(_WORD *)(v7 + 20)) )
        {
          NvmeHostNQN = -1073741811;
          goto LABEL_98;
        }
        if ( *(_DWORD *)(v7 + 56) )
        {
          NvmeHostNQN = GetNvmeHostNQN(0, Str2);
          if ( NvmeHostNQN < 0 )
          {
            goto LABEL_98;
          }
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(&NvmeAuthKeyTableLock, 1u);
          v17 = *(_DWORD *)(v7 + 56);
          v63 = 1;
          NvmeAuthKeyById = (const char *)FindNvmeAuthKeyById(v17);
          v67 = NvmeAuthKeyById;
          if ( !NvmeAuthKeyById )
          {
            goto LABEL_34;
          }
          if ( _strnicmp(NvmeAuthKeyById + 20, Str2, 0x100uLL) )
          {
            goto LABEL_36;
          }
          v19 = *(_DWORD *)(v7 + 60);
          if ( v19 )
          {
            v20 = (const char *)FindNvmeAuthKeyById(v19);
            v66 = v20;
            if ( !v20 )
            {
LABEL_34:
              NvmeHostNQN = -1073741275;
              goto LABEL_96;
            }
            if ( _strnicmp(v20 + 20, (const char *)(v11 + 60), 0x100uLL) )
            {
LABEL_36:
              NvmeHostNQN = -1073740007;
              goto LABEL_96;
            }
          }
          v3 = v64;
        }
        if ( (byte_140176529 & 4) != 0 )
        {
          McTemplateK0qjzsh_EtwWriteTransfer(
            v11 + 60,
            &EventNVMeoFConnectControllerStart,
            v10,
            *(_DWORD *)(v3 + 56),
            v3 + 1032,
            *(const wchar_t **)(v3 + 1016),
            (const char *)(v11 + 60),
            *(_WORD *)(v7 + 16));
        }
        if ( UseQPCTime )
        {
          v21 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v21.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v22 = v21;
        if ( KeGetCurrentNodeNumber() == *(_DWORD *)(*(_QWORD *)(v11 + 24) + 16LL) )
        {
          v25 = NvmeAdapterConnectControllerInternal(v11, v7, (__int64)v67, (__int64)v66, &v61, (PVOID *)&v65);
          v6 = v65;
          NvmeHostNQN = v25;
          v24 = (__int64)v67;
        }
        else
        {
          IoWorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 8));
          v23 = IoWorkItem;
          if ( !IoWorkItem )
          {
            NvmeHostNQN = -1073741670;
            goto LABEL_69;
          }
          v70[1] = v7;
          v24 = (__int64)v67;
          v70[2] = v67;
          v70[0] = v11;
          v70[3] = v66;
          v71 = 0LL;
          v72 = 0LL;
          KeInitializeEvent(&Event, NotificationEvent, 0);
          LODWORD(Timeout) = *(_DWORD *)(*(_QWORD *)(v11 + 24) + 16LL);
          if ( (unsigned __int8)IoQueueWorkItemToNode(
                                  (__int64)v23,
                                  (__int64)NvmeAdapterConnectControllerWorker,
                                  1LL,
                                  (__int64)v70,
                                  (__int64)Timeout) )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            NvmeHostNQN = v72;
            if ( (int)v72 >= 0 )
            {
              v6 = v71;
              v61 = v73;
              v65 = v71;
            }
          }
          else
          {
            NvmeHostNQN = -1073741823;
          }
          IoFreeWorkItem(IoWorkItem);
        }
        if ( NvmeHostNQN >= 0 )
        {
          if ( v24 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v24 + 16), 1u);
            if ( v66 )
            {
              _InterlockedAdd((volatile signed __int32 *)v66 + 4, 1u);
            }
            v6 = v65;
          }
          if ( v61 )
          {
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 632), 1u);
            v26 = *(_QWORD **)(v11 + 616);
            v27 = (_QWORD *)(v6 + 64);
            if ( *v26 != v11 + 608 )
            {
              __fastfail(3u);
            }
            *v27 = v11 + 608;
            *(_QWORD *)(v6 + 72) = v26;
            *v26 = v27;
            *(_QWORD *)(v11 + 616) = v27;
            ++*(_DWORD *)(v11 + 624);
            ExReleaseResourceLite((PERESOURCE)(v11 + 632));
            KeLeaveCriticalRegion();
          }
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 40));
          v28 = *(_DWORD **)(a2 + 24);
          v62 = 0;
          memset_0(v28, 0, *(unsigned int *)(*(_QWORD *)&Guid.Data1 + 8LL));
          v29 = v28[1] | 1;
          *v28 = 2097153;
          v28[1] = v29;
          if ( (*(_BYTE *)(v6 + 136) & 4) != 0 )
          {
            v28[1] = v29 | 8;
          }
          *((_QWORD *)v28 + 1) = v6 ^ v64;
          *((_WORD *)v28 + 8) = *(_WORD *)(v6 + 4);
          v28[5] = *(_DWORD *)(v6 + 572);
          if ( *(_DWORD *)(v6 + 572) == 1 )
          {
            *((_WORD *)v28 + 12) = *(_WORD *)(v6 + 20);
            *((_WORD *)v28 + 13) = *(_WORD *)(v6 + 8);
          }
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 552));
          *(_QWORD *)(a2 + 56) = *((unsigned __int16 *)v28 + 1);
        }
LABEL_69:
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        if ( NvmeHostNQN < 0 )
        {
          if ( (byte_14017652A & 4) != 0 )
          {
            if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v22.QuadPart )
            {
              v33 = PerformanceCounter.QuadPart - v22.QuadPart;
            }
            else
            {
              v33 = PerformanceCounter.QuadPart - v22.QuadPart - 1;
            }
            if ( UseQPCTime )
            {
              v34 = 0LL;
              if ( PerformanceFrequency.QuadPart && v33 )
              {
                v34 = 10000
                    * (1000 * (v33 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
                    / PerformanceFrequency.QuadPart
                    + 10000
                    * (1000 * (v33 / PerformanceFrequency.QuadPart)
                     + 1000 * (v33 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
              }
            }
            else
            {
              v34 = v33;
            }
            McTemplateK0qjzsdqq_EtwWriteTransfer(
              v64 + 1032,
              v34 / 0xA,
              v64,
              *(_DWORD *)(v64 + 56),
              v64 + 1032,
              *(const wchar_t **)(v64 + 1016),
              (const char *)(v11 + 60),
              NvmeHostNQN,
              v59,
              v34 / 0xA);
          }
        }
        else if ( (byte_14017652A & 2) != 0 )
        {
          if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v22.QuadPart )
          {
            v31 = PerformanceCounter.QuadPart - v22.QuadPart;
          }
          else
          {
            v31 = PerformanceCounter.QuadPart - v22.QuadPart - 1;
          }
          if ( UseQPCTime )
          {
            v32 = 0LL;
            if ( PerformanceFrequency.QuadPart && v31 )
            {
              v32 = 10000
                  * (1000 * (v31 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
                  / PerformanceFrequency.QuadPart
                  + 10000
                  * (1000 * (v31 / PerformanceFrequency.QuadPart)
                   + 1000 * (v31 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart);
            }
          }
          else
          {
            v32 = v31;
          }
          McTemplateK0qjzshq_EtwWriteTransfer(
            v11 + 60,
            v32 / 0xA,
            v64 + 1032,
            *(_DWORD *)(v64 + 56),
            v64 + 1032,
            *(const wchar_t **)(v64 + 1016),
            (const char *)(v11 + 60),
            *(_WORD *)(v6 + 4),
            v32 / 0xA);
        }
        if ( !v63 )
        {
LABEL_97:
          if ( !v62 )
          {
            goto LABEL_13;
          }
LABEL_98:
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 40));
          goto LABEL_13;
        }
LABEL_96:
        ExReleaseResourceLite(&NvmeAuthKeyTableLock);
        KeLeaveCriticalRegion();
        goto LABEL_97;
      }
    }
    else if ( (v16 & 4) == 0 )
    {
      goto LABEL_25;
    }
    NvmeHostNQN = -1073741637;
    goto LABEL_98;
  }
  NvmeHostNQN = -1073741811;
LABEL_13:
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = NvmeHostNQN;
  if ( v12 )
  {
    goto LABEL_156;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v14 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_156;
    }
    v35 = &EventNonReadWriteRequestComplete;
    goto LABEL_155;
  }
  if ( *(_BYTE *)v14 != 15 )
  {
    if ( *(_BYTE *)v14 != 27 )
    {
      goto LABEL_156;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v5 = *v15;
        }
        LODWORD(v56) = *(_DWORD *)(a2 + 48);
        LODWORD(Timeout) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, Timeout, v56);
      }
      goto LABEL_156;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_156;
    }
    v35 = &EventPnpRequestComplete;
LABEL_155:
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v13, v35, &Guid, a2, Timeout);
    goto LABEL_156;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_156;
  }
  v36 = *(_QWORD *)(v14 + 8);
  v37 = 0;
  v38 = 0;
  v61 = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  if ( *(_BYTE *)(v36 + 2) != 40 )
  {
    v49 = *(_BYTE *)(v36 + 72);
    v39 = *(_BYTE **)(v36 + 32);
    v40 = *(_BYTE *)(v36 + 11);
    v38 = *(_BYTE *)(v36 + 4);
    if ( !*(_BYTE *)(v36 + 2) )
    {
      goto LABEL_132;
    }
    goto LABEL_156;
  }
  v43 = 0LL;
  v62 = 0;
  if ( *(_DWORD *)(v36 + 20) )
  {
    goto LABEL_156;
  }
  v44 = *(_DWORD *)(v36 + 56);
  v13 = 0LL;
  LODWORD(v65) = 0;
  LODWORD(v64) = v44;
  if ( !v44 )
  {
    goto LABEL_129;
  }
  v45 = v64;
  v46 = (unsigned int *)(v36 + 120);
  v66 = (const char *)(v36 + 120);
  while ( 1 )
  {
    v47 = *v46;
    if ( (unsigned int)v47 >= 0x80 )
    {
      v48 = *(unsigned int *)(v36 + 16);
      if ( (unsigned int)v47 < (unsigned int)v48 )
      {
        break;
      }
    }
LABEL_123:
    v13 = (unsigned int)(v13 + 1);
    v46 = (unsigned int *)(v66 + 4);
    LODWORD(v65) = v13;
    v66 += 4;
    if ( (unsigned int)v13 >= v45 )
    {
      goto LABEL_129;
    }
  }
  if ( *(_DWORD *)(v36 + v47) != 64 )
  {
    v13 = (unsigned int)(*(_DWORD *)(v36 + v47) - 65);
    if ( *(_DWORD *)(v36 + v47) == 65 )
    {
      v13 = v47 + 56;
      if ( v47 + 56 <= v48 )
      {
        v62 = 1;
        if ( *(_BYTE *)(v36 + v47 + 10) )
        {
          v43 = (char *)(v47 + v36 + 24);
        }
        v38 = *(_BYTE *)(v36 + v47 + 8);
        v39 = *(_BYTE **)(v36 + v47 + 16);
        v40 = *(_BYTE *)(v36 + v47 + 9);
      }
    }
    else if ( *(_DWORD *)(v36 + v47) == 66 )
    {
      v13 = v47 + 40;
      if ( v47 + 40 <= v48 )
      {
        if ( *(_DWORD *)(v36 + v47 + 12) )
        {
          v43 = (char *)(v47 + v36 + 32);
        }
        v39 = *(_BYTE **)(v36 + v47 + 24);
        goto LABEL_128;
      }
    }
    goto LABEL_121;
  }
  v13 = v47 + 40;
  if ( v47 + 40 > v48 )
  {
LABEL_121:
    if ( v62 )
    {
      goto LABEL_129;
    }
    LODWORD(v13) = v65;
    v45 = v64;
    goto LABEL_123;
  }
  if ( *(_BYTE *)(v36 + v47 + 10) )
  {
    v43 = (char *)(v47 + v36 + 24);
  }
  v39 = *(_BYTE **)(v36 + v47 + 16);
LABEL_128:
  v40 = *(_BYTE *)(v36 + v47 + 9);
  v38 = *(_BYTE *)(v36 + v47 + 8);
LABEL_129:
  if ( v43 )
  {
    v49 = *v43;
    v37 = 0;
LABEL_132:
    LOBYTE(v13) = v49 - 8;
    if ( (v13 & 0x5D) == 0 )
    {
      v50 = *(_BYTE *)(v36 + 3);
      if ( v50 == 1 || !v39 || !v40 )
      {
        goto LABEL_151;
      }
      LOBYTE(v36) = 0;
      v13 = (unsigned __int64)&v39[v40];
      v51 = v39 + 8;
      if ( (unsigned __int8)((*v39 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v51 <= v13 )
        {
          LOBYTE(v36) = 1;
          v37 = v39[2];
          v41 = v39[1] & 0xF;
          v42 = v39[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v51 <= v13 )
        {
          v41 = v39[2] & 0xF;
          v52 = v40;
          if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
          {
            v52 = (unsigned __int8)v39[7] + 8;
          }
          v13 = (unsigned __int64)(v39 + 13);
          v36 = (unsigned __int64)&v39[v52];
          if ( (unsigned __int64)(v39 + 13) > v36 )
          {
            v61 = 0;
          }
          else
          {
            v61 = v39[12];
          }
          if ( (unsigned __int64)(v39 + 14) <= v36 )
          {
            v42 = *(_BYTE *)v13;
          }
          LOBYTE(v36) = 1;
        }
        v37 = v61;
      }
      if ( (_BYTE)v36 )
      {
        LOBYTE(v5) = v37;
        v53 = v42;
      }
      else
      {
LABEL_151:
        v41 = 0;
        v53 = 0;
      }
      LOBYTE(v60) = v53;
      LOBYTE(v59) = v5;
      LOBYTE(v58) = v41;
      LOBYTE(v57) = v38;
      LOBYTE(v56) = v50;
      LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v36, &Guid, a2, Timeout, v56, v57, v58, v59, v60, a2);
    }
  }
LABEL_156:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)NvmeHostNQN;
}
