/*
 * XREFs of RaidUnitProcessBusyRequest
 * Callers:
 *     RaidAcquireNvmeIceKeyResources
 *     RaUnitAsyncError
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidDeleteDeviceQueueEntry
 *     RaidNtStatusToSrbStatus
 *     RaidReleaseNvmeIceKeyResources
 *     RaidStallDeviceQueue
 *     RaidStartIoPacket
 *     RaidUnitRestartQueue
 *     RaidXrbDeallocateResources
 *     RaUnitAcquireRemoveLock
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 */

void __fastcall RaidUnitProcessBusyRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  int v4; // edi
  __int64 v5; // r15
  unsigned int v6; // eax
  char v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // ebx
  char v11; // r11
  unsigned int v12; // r10d
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r10
  __int64 v19; // rsi
  ULONG_PTR v20; // r13
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 *v23; // rbx
  __int64 v24; // r14
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v26; // rcx
  int v27; // r9d
  char v28; // al
  __int64 *v29; // rcx
  __int64 *v30; // r8
  __int64 **v31; // rax
  __int64 *v32; // rcx
  __int64 *v33; // rdx
  __int64 **v34; // rax
  int v35; // r9d
  char v36; // al
  __int64 *v37; // rcx
  __int64 *v38; // r8
  __int64 **v39; // rax
  __int64 *v40; // rcx
  __int64 *v41; // rdx
  __int64 **v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r14
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // rbx
  unsigned int v52; // r8d
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v56; // rdx
  LARGE_INTEGER v57; // rcx
  unsigned __int64 v58; // r8
  char v59; // r9
  __int64 v60; // r9
  unsigned int v61; // ebx
  unsigned int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // rcx
  unsigned __int64 v65; // r10
  int v66; // eax
  int v67; // eax
  int v68; // eax
  unsigned __int64 v69; // r8
  signed __int32 v70; // eax
  signed __int32 v71; // ett
  char v72; // al
  bool v73; // zf
  int v74; // ecx
  unsigned __int64 v75; // rcx
  __int64 v76; // rdx
  int *v77; // rax
  const EVENT_DESCRIPTOR *v78; // rdx
  __int64 v79; // rdx
  char v80; // bl
  char v81; // si
  _BYTE *v82; // r9
  unsigned __int8 v83; // r10
  char v84; // r11
  char v85; // r13
  char *v86; // rbx
  unsigned int v87; // r12d
  unsigned __int64 v88; // r14
  __int64 v89; // r8
  int v90; // ecx
  char v91; // cl
  char v92; // r8
  _BYTE *v93; // rax
  char *v94; // r13
  unsigned int v95; // eax
  char v96; // al
  __int64 v97; // r8
  __int64 v98; // rcx
  __int64 v99; // [rsp+20h] [rbp-B9h]
  char v100; // [rsp+60h] [rbp-79h]
  char v101; // [rsp+61h] [rbp-78h]
  unsigned int v102; // [rsp+64h] [rbp-75h]
  unsigned int v103; // [rsp+68h] [rbp-71h]
  BOOL v104; // [rsp+6Ch] [rbp-6Dh]
  unsigned int v105; // [rsp+70h] [rbp-69h]
  int v106; // [rsp+74h] [rbp-65h]
  int v107; // [rsp+78h] [rbp-61h]
  unsigned int v108; // [rsp+78h] [rbp-61h]
  __int64 v109; // [rsp+80h] [rbp-59h]
  __int64 v110; // [rsp+88h] [rbp-51h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-41h] BYREF
  _QWORD v113[3]; // [rsp+B0h] [rbp-29h] BYREF
  int v114; // [rsp+C8h] [rbp-11h]
  GUID v115; // [rsp+D0h] [rbp-9h] BYREF
  GUID Guid; // [rsp+E0h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a2 + 168);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 160);
  v113[0] = 0LL;
  v113[1] = 0LL;
  v114 = 0;
  v113[2] = a2;
  v6 = *(unsigned __int8 *)(v3 + 2);
  *(_QWORD *)&v115.Data1 = a3;
  v7 = 0;
  v110 = a1;
  v106 = 0;
  v105 = 0;
  if ( (_BYTE)v6 != 40 )
  {
    v9 = *(_DWORD *)(v3 + 12);
    v8 = v6;
    v7 = *(_BYTE *)(v3 + 4);
    v102 = v9;
    v103 = v6;
    goto LABEL_13;
  }
  v8 = *(unsigned int *)(v3 + 20);
  v9 = *(_DWORD *)(v3 + 24);
  v103 = v8;
  v102 = v9;
  if ( !(_DWORD)v8 )
  {
    v10 = *(_DWORD *)(v3 + 56);
    v11 = 0;
    v12 = 0;
    if ( v10 )
    {
      while ( 1 )
      {
        v13 = *(unsigned int *)(v3 + 4LL * v12 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v14 = *(unsigned int *)(v3 + 16);
          if ( (unsigned int)v13 < (unsigned int)v14 )
          {
            break;
          }
        }
LABEL_11:
        if ( ++v12 >= v10 )
        {
          goto LABEL_12;
        }
      }
      v15 = (unsigned int)v13;
      v16 = *(_DWORD *)(v13 + v3) - 64;
      if ( !v16 )
      {
        goto LABEL_9;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
LABEL_9:
          if ( v15 + 40 <= v14 )
          {
            v7 = *(_BYTE *)(v15 + v3 + 8);
LABEL_12:
            v8 = 0LL;
            v9 = *(_DWORD *)(v3 + 24);
            a1 = v110;
            goto LABEL_13;
          }
        }
      }
      else if ( v15 + 56 <= v14 )
      {
        v7 = *(_BYTE *)(v15 + v3 + 8);
        v11 = 1;
      }
      if ( v11 )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
  }
LABEL_13:
  if ( (*(_BYTE *)(v3 + 3) & 0x3F) == 5 || v7 == 8 )
  {
    v105 = *(_DWORD *)(a1 + 1936);
    v106 = 1;
  }
  if ( v7 == 40 )
  {
    v105 = *(_DWORD *)(a1 + 1932);
    v106 = 2;
  }
  v18 = 0x1000D0000LL;
  v104 = EnableSolitaryIO
      || (v9 & 0x102) != 0x102 && (v9 & 0x80010) == 0 && ((unsigned int)v8 > 0x20 || !_bittest64(&v18, v8));
  v107 = RaUnitAcquireRemoveLock(a1, v5, 1);
  if ( v107 >= 0 )
  {
    *(_BYTE *)(v3 + 3) &= ~0x80u;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
  if ( *(_BYTE *)(v19 + 2) == 40 )
  {
    v20 = *(_QWORD *)(v19 + 96);
  }
  else
  {
    v20 = *(_QWORD *)(v19 + 48);
  }
  v109 = *(_QWORD *)(v20 + 224);
  if ( *(_BYTE *)(v19 + 2) == 40 )
  {
    v21 = *(_QWORD *)(v19 + 96);
  }
  else
  {
    v21 = *(_QWORD *)(v19 + 48);
  }
  if ( (*(_BYTE *)(v21 + 16) & 2) == 0 )
  {
    goto LABEL_71;
  }
  v22 = *(unsigned int *)(v21 + 84) + 1LL;
  PerformanceFrequency = *(LARGE_INTEGER *)(*(_QWORD *)(v20 + 224) + 560LL);
  v23 = (__int64 *)(v21 + 48);
  v24 = PerformanceFrequency.QuadPart + (v22 << 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  v26 = (KSPIN_LOCK *)(v24 + 40);
  if ( CurrentIrql != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v26, &LockHandle);
    v35 = *(_DWORD *)PerformanceFrequency.QuadPart;
    v36 = *((_BYTE *)v23 - 32);
    if ( (v36 & 2) != 0 )
    {
      *((_BYTE *)v23 - 32) = v36 & 0xFD;
      v37 = (__int64 *)*v23;
      v38 = *(__int64 **)v24;
      if ( *(__int64 **)(*v23 + 8) != v23 )
      {
        goto LABEL_75;
      }
      v39 = (__int64 **)v23[1];
      if ( *v39 != v23 )
      {
        goto LABEL_75;
      }
      *v39 = v37;
      v37[1] = (__int64)v39;
      if ( (v23[6] & 1) != 0 )
      {
        v40 = v23 + 2;
        if ( *(__int64 **)(v24 + 32) == v23 + 2 )
        {
          *(_QWORD *)(v24 + 32) = *v40;
        }
        v41 = (__int64 *)*v40;
        if ( *(__int64 **)(*v40 + 8) != v40 )
        {
          goto LABEL_75;
        }
        v42 = (__int64 **)v23[3];
        if ( *v42 != v40 )
        {
          goto LABEL_75;
        }
        *v42 = v41;
        v41[1] = (__int64)v42;
        *((_DWORD *)v23 + 12) &= ~1u;
      }
      if ( (v35 & 4) == 0 && v38 == v23 )
      {
        if ( *(_QWORD *)v24 == v24 )
        {
          *(_DWORD *)(v24 + 48) = -1;
        }
        else
        {
          *(_DWORD *)(v24 + 48) = *(_DWORD *)(*(_QWORD *)v24 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_68;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v26, &LockHandle);
  v27 = *(_DWORD *)PerformanceFrequency.QuadPart;
  v28 = *((_BYTE *)v23 - 32);
  if ( (v28 & 2) != 0 )
  {
    *((_BYTE *)v23 - 32) = v28 & 0xFD;
    v29 = (__int64 *)*v23;
    v30 = *(__int64 **)v24;
    if ( *(__int64 **)(*v23 + 8) == v23 )
    {
      v31 = (__int64 **)v23[1];
      if ( *v31 == v23 )
      {
        *v31 = v29;
        v29[1] = (__int64)v31;
        if ( (v23[6] & 1) == 0 )
        {
LABEL_48:
          if ( (v27 & 4) == 0 && v30 == v23 )
          {
            if ( *(_QWORD *)v24 == v24 )
            {
              *(_DWORD *)(v24 + 48) = -1;
            }
            else
            {
              *(_DWORD *)(v24 + 48) = *(_DWORD *)(*(_QWORD *)v24 + 32LL);
            }
          }
          goto LABEL_53;
        }
        v32 = v23 + 2;
        if ( *(__int64 **)(v24 + 32) == v23 + 2 )
        {
          *(_QWORD *)(v24 + 32) = *v32;
        }
        v33 = (__int64 *)*v32;
        if ( *(__int64 **)(*v32 + 8) == v32 )
        {
          v34 = (__int64 **)v23[3];
          if ( *v34 == v32 )
          {
            *v34 = v33;
            v33[1] = (__int64)v34;
            *((_DWORD *)v23 + 12) &= ~1u;
            goto LABEL_48;
          }
        }
      }
    }
LABEL_75:
    __fastfail(3u);
  }
LABEL_53:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_68:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v5, &Guid);
    if ( byte_140176522 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v44, v43, &Guid, v45, 4);
    }
  }
LABEL_71:
  v46 = v109;
  StorUnmapSenseInfo(v20, *(void **)(*(_QWORD *)(v109 + 24) + 8LL));
  v47 = *(_QWORD *)(v109 + 3600);
  if ( v47 && *(_QWORD *)(v47 + 112) )
  {
    RaidReleaseNvmeIceKeyResources(v109, v20);
  }
  else
  {
    v48 = *(_QWORD *)(v109 + 24);
    if ( *(_QWORD *)(v48 + 5616) )
    {
      RaidAdapterReleaseCryptoKeyResources(v48, v20);
    }
  }
  if ( *(_BYTE *)(v19 + 2) == 40 )
  {
    if ( (*(_BYTE *)(v20 + 16) & 0x40) != 0 )
    {
      v49 = *(_QWORD *)(v20 + 752);
      PerformanceFrequency.QuadPart = 1LL;
      if ( v49 )
      {
        if ( UseQPCTime )
        {
          v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v50.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v51 = v50;
        *(_BYTE *)(v49 + 3) = *(_BYTE *)(v19 + 3);
        *(_DWORD *)(v49 + 12) = *(_DWORD *)(v19 + 24);
        if ( (*(_DWORD *)(v19 + 24) & 0x40) != 0 )
        {
          *(_DWORD *)(v49 + 16) = *(_DWORD *)(v19 + 60);
        }
        if ( *(_BYTE *)(v19 + 3) == 48 )
        {
          *(_DWORD *)(v49 + 64) = *(_DWORD *)(v19 + 44);
        }
        if ( !*(_DWORD *)(v19 + 20) )
        {
          v52 = 0;
          if ( *(_DWORD *)(v19 + 56) )
          {
            while ( 1 )
            {
              v53 = *(unsigned int *)(v19 + 4LL * v52 + 120);
              if ( (unsigned int)v53 >= 0x80 )
              {
                v54 = *(unsigned int *)(v19 + 16);
                if ( (unsigned int)v53 <= (unsigned int)v54 && *(_DWORD *)(v53 + v19) == 64 && v53 + 40 <= v54 )
                {
                  break;
                }
              }
              if ( ++v52 >= *(_DWORD *)(v19 + 56) )
              {
                goto LABEL_95;
              }
            }
            *(_BYTE *)(v49 + 4) = *(_BYTE *)((unsigned int)v53 + v19 + 8);
            *(_QWORD *)(v49 + 32) = *(_QWORD *)((unsigned int)v53 + v19 + 16);
            *(_BYTE *)(v49 + 11) = *(_BYTE *)((unsigned int)v53 + v19 + 9);
          }
          else
          {
LABEL_95:
            *(_BYTE *)(v49 + 3) = 48;
            *(_DWORD *)(v49 + 64) = -1073741811;
          }
        }
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v51.QuadPart )
        {
          v58 = PerformanceCounter.QuadPart - v51.QuadPart;
        }
        else
        {
          v58 = PerformanceCounter.QuadPart - v51.QuadPart - 1;
        }
        if ( UseQPCTime )
        {
          v57 = PerformanceFrequency;
          v59 = 0;
          if ( PerformanceFrequency.QuadPart && v58 )
          {
            v60 = v58 / PerformanceFrequency.QuadPart;
            v58 = 1000 * (v58 % PerformanceFrequency.QuadPart);
            v56.QuadPart = 10000 * (v58 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
            v59 = 10000 * (v58 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                + 16 * (-24 * v60 + v58 / PerformanceFrequency.QuadPart);
          }
        }
        else
        {
          v59 = v58;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v57.QuadPart,
            v56.QuadPart,
            v58,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v59);
        }
        v46 = v109;
      }
      *(_QWORD *)(*(_QWORD *)(v20 + 752) + 48LL) = *(_QWORD *)(v20 + 176);
      *(_QWORD *)(*(_QWORD *)(v20 + 752) + 24LL) = *(_QWORD *)(v20 + 184);
      *(_QWORD *)(*(_QWORD *)(v20 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v20 + 752) + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL) = *(_QWORD *)(v20 + 752);
      *(_BYTE *)(v20 + 16) &= ~0x40u;
      *(_QWORD *)(v20 + 752) = 0LL;
    }
    else
    {
      *(_QWORD *)(v19 + 96) = 0LL;
      *(_QWORD *)(v19 + 64) = *(_QWORD *)(v20 + 184);
      *(_QWORD *)(v19 + 104) = 0LL;
      if ( *(_QWORD *)(v20 + 192) && (*(_BYTE *)(v19 + 24) & 0xC0) == 0xC0 )
      {
        v61 = *(_DWORD *)(v19 + 56);
        v62 = 0;
        if ( v61 )
        {
          while ( 1 )
          {
            v63 = 0LL;
            v64 = *(unsigned int *)(v19 + 4LL * v62 + 120);
            if ( (unsigned int)v64 >= 0x80 )
            {
              v65 = *(unsigned int *)(v19 + 16);
              if ( (unsigned int)v64 <= (unsigned int)v65 && *(_DWORD *)(v64 + v19) == 1 && v64 + 24 <= v65 )
              {
                break;
              }
            }
            if ( ++v62 >= v61 )
            {
              goto LABEL_123;
            }
          }
          v63 = v64 + v19;
LABEL_123:
          v46 = v109;
          if ( v63 )
          {
            *(_QWORD *)(v63 + 16) = *(_QWORD *)(v20 + 192);
          }
        }
        else
        {
          v46 = v109;
        }
      }
      v66 = *(_DWORD *)(v19 + 24);
      if ( (v66 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v19 + 24) = v66 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    *(_QWORD *)(v19 + 48) = *(_QWORD *)(v20 + 176);
    *(_QWORD *)(v19 + 24) = *(_QWORD *)(v20 + 184);
    v67 = *(_DWORD *)(v19 + 12);
    *(_QWORD *)(v19 + 56) = 0LL;
    *(_QWORD *)(v19 + 40) = 0LL;
    if ( (v67 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v19 + 12) = v67 & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v20, 1);
  if ( *(_BYTE *)(v19 + 2) == 40 )
  {
    v68 = *(_DWORD *)(v19 + 24);
  }
  else
  {
    v68 = *(_DWORD *)(v19 + 12);
  }
  if ( (v68 & 0x4000) == 0 )
  {
    v69 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v70 = *(_DWORD *)(v69 + *(_QWORD *)(v46 + 40));
    while ( (v70 & 1) == 0 )
    {
      v71 = v70;
      v70 = _InterlockedCompareExchange((volatile signed __int32 *)(v69 + *(_QWORD *)(v46 + 40)), v70 - 2, v70);
      if ( v71 == v70 )
      {
        goto LABEL_139;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v46 + 520), 0, 0);
    }
  }
LABEL_139:
  if ( StorRemoveIoGatewayItem((__int64)v113, 0LL, 0LL) )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(v110 + 24) + 1712LL), 0LL, 0LL);
  }
  RaidDeleteDeviceQueueEntry(v110 + 720, v104);
  if ( v107 >= 0 )
  {
    RaidStallDeviceQueue(v110 + 720, v106, v105, v110);
    if ( *(_QWORD *)&v115.Data1 )
    {
      **(_BYTE **)&v115.Data1 = 0;
    }
    v97 = (v102 >> 3) & 2 | 4;
    if ( (v102 & 0x80000) == 0 )
    {
      v97 = (v102 >> 3) & 2;
    }
    if ( EnableSolitaryIO
      || (v102 & 0x102) != 0x102
      && (v102 & 0x80010) == 0
      && (v103 > 0x20 || (v98 = 0x1000D0000LL, !_bittest64(&v98, v103))) )
    {
      v97 = (unsigned int)v97 | 1;
    }
    if ( !(unsigned int)RaidStartIoPacket(v110, v5, v97) )
    {
      RaidUnitRestartQueue(v110, 0);
    }
    return;
  }
  v72 = RaidNtStatusToSrbStatus(v107);
  v73 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v3 + 3) = v72;
  *(_BYTE *)(v5 + 141) = -84;
  *(_DWORD *)(v5 + 48) = v74;
  if ( v73 )
  {
    goto LABEL_207;
  }
  v115 = 0LL;
  IoGetActivityIdIrp((PIRP)v5, &v115);
  v76 = *(_QWORD *)(v5 + 184);
  if ( *(_BYTE *)v76 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_207;
    }
    v78 = (const EVENT_DESCRIPTOR *)&EventNonReadWriteRequestComplete;
    goto LABEL_206;
  }
  if ( *(_BYTE *)v76 != 15 )
  {
    if ( *(_BYTE *)v76 != 27 )
    {
      goto LABEL_207;
    }
    if ( *(_BYTE *)(v76 + 1) == 7 && !*(_DWORD *)(v76 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v77 = *(int **)(v5 + 56);
        if ( v77 )
        {
          v4 = *v77;
        }
        LODWORD(v99) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v75, v76, &v115, v5, v99, *(_DWORD *)(v5 + 48));
      }
      goto LABEL_207;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_207;
    }
    v78 = (const EVENT_DESCRIPTOR *)&EventPnpRequestComplete;
LABEL_206:
    LODWORD(v99) = *(_DWORD *)(v5 + 48);
    McTemplateK0pd_EtwWriteTransfer(v75, v78, &v115, v5, v99);
    goto LABEL_207;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_207;
  }
  v79 = *(_QWORD *)(v76 + 8);
  v80 = 0;
  v81 = 0;
  v100 = 0;
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  if ( *(_BYTE *)(v79 + 2) != 40 )
  {
    v91 = *(_BYTE *)(v79 + 72);
    v82 = *(_BYTE **)(v79 + 32);
    v83 = *(_BYTE *)(v79 + 11);
    v81 = *(_BYTE *)(v79 + 4);
    if ( !*(_BYTE *)(v79 + 2) )
    {
      goto LABEL_182;
    }
    goto LABEL_207;
  }
  v86 = 0LL;
  v101 = 0;
  if ( *(_DWORD *)(v79 + 20) )
  {
    goto LABEL_207;
  }
  v87 = 0;
  v108 = *(_DWORD *)(v79 + 56);
  if ( !v108 )
  {
    goto LABEL_179;
  }
  while ( 1 )
  {
    v75 = *(unsigned int *)(v79 + 4LL * v87 + 120);
    if ( (unsigned int)v75 >= 0x80 )
    {
      v88 = *(unsigned int *)(v79 + 16);
      if ( (unsigned int)v75 < (unsigned int)v88 )
      {
        break;
      }
    }
LABEL_173:
    if ( ++v87 >= v108 )
    {
      goto LABEL_179;
    }
  }
  v89 = (unsigned int)v75;
  v90 = *(_DWORD *)(v79 + v75) - 64;
  if ( v90 )
  {
    v75 = (unsigned int)(v90 - 1);
    if ( (_DWORD)v75 )
    {
      if ( (_DWORD)v75 == 1 )
      {
        v75 = v89 + 40;
        if ( v89 + 40 <= v88 )
        {
          if ( *(_DWORD *)(v79 + v89 + 12) )
          {
            v86 = (char *)(v89 + v79 + 32);
          }
          v82 = *(_BYTE **)(v79 + v89 + 24);
          goto LABEL_178;
        }
      }
    }
    else
    {
      v75 = v89 + 56;
      if ( v89 + 56 <= v88 )
      {
        v101 = 1;
        if ( *(_BYTE *)(v79 + v89 + 10) )
        {
          v86 = (char *)(v89 + v79 + 24);
        }
        v81 = *(_BYTE *)(v79 + v89 + 8);
        v82 = *(_BYTE **)(v79 + v89 + 16);
        v83 = *(_BYTE *)(v79 + v89 + 9);
      }
    }
    goto LABEL_172;
  }
  v75 = v89 + 40;
  if ( v89 + 40 > v88 )
  {
LABEL_172:
    if ( v101 )
    {
      goto LABEL_179;
    }
    goto LABEL_173;
  }
  if ( *(_BYTE *)(v79 + v89 + 10) )
  {
    v86 = (char *)(v89 + v79 + 24);
  }
  v82 = *(_BYTE **)(v79 + v89 + 16);
LABEL_178:
  v83 = *(_BYTE *)(v79 + v89 + 9);
  v81 = *(_BYTE *)(v79 + v89 + 8);
LABEL_179:
  if ( v86 )
  {
    v91 = *v86;
    v80 = 0;
LABEL_182:
    LOBYTE(v75) = v91 - 8;
    if ( (v75 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v79 + 3) == 1 || !v82 || !v83 )
      {
        goto LABEL_202;
      }
      v92 = 0;
      v75 = (unsigned __int64)&v82[v83];
      v93 = v82 + 8;
      if ( (unsigned __int8)((*v82 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v93 <= v75 )
        {
          v92 = 1;
          v80 = v82[2];
          v84 = v82[1] & 0xF;
          v85 = v82[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v93 <= v75 )
        {
          v94 = v82 + 13;
          v84 = v82[2] & 0xF;
          v95 = v83;
          if ( (unsigned int)(unsigned __int8)v82[7] + 8 <= v83 )
          {
            v95 = (unsigned __int8)v82[7] + 8;
          }
          v75 = (unsigned __int64)&v82[v95];
          if ( (unsigned __int64)v94 > v75 )
          {
            v100 = 0;
          }
          else
          {
            v100 = v82[12];
          }
          if ( (unsigned __int64)(v82 + 14) > v75 )
          {
            v85 = 0;
          }
          else
          {
            v85 = *v94;
          }
          v92 = 1;
        }
        v80 = v100;
      }
      if ( v92 )
      {
        LOBYTE(v4) = v80;
        v96 = v85;
      }
      else
      {
LABEL_202:
        v84 = 0;
        v96 = 0;
      }
      LODWORD(v99) = *(_DWORD *)(v5 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v75, v79, &v115, v5, v99, *(_BYTE *)(v79 + 3), v81, v84, v4, v96, v5);
    }
  }
LABEL_207:
  IofCompleteRequest((PIRP)v5, 0);
}
