/*
 * XREFs of RaidUnitCompleteResetRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidLogRequestComplete
 *     RaidReleaseNvmeIceKeyResources
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     StorFreeContiguousIoResources
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

void __fastcall RaidUnitCompleteResetRequest(_QWORD *a1)
{
  __int64 v1; // r13
  __int64 v2; // r15
  __int64 v3; // r12
  unsigned int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  ULONG v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rax
  unsigned __int8 v17; // bl
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rsi
  bool v21; // zf
  ULONG_PTR v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // r14
  __int64 *v26; // rbx
  int *v27; // r14
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v29; // rcx
  int v30; // r9d
  char v31; // al
  __int64 *v32; // rcx
  __int64 *v33; // r8
  __int64 **v34; // rax
  __int64 *v35; // rcx
  __int64 *v36; // rdx
  __int64 **v37; // rax
  int v38; // r9d
  char v39; // al
  __int64 *v40; // rcx
  __int64 *v41; // r8
  __int64 **v42; // rax
  __int64 *v43; // rcx
  __int64 *v44; // rdx
  __int64 **v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r14
  LARGE_INTEGER v53; // rax
  LARGE_INTEGER v54; // rbx
  unsigned int v55; // r8d
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v59; // rdx
  LARGE_INTEGER v60; // rcx
  unsigned __int64 v61; // r8
  char v62; // r9
  __int64 v63; // r9
  __int64 v64; // r14
  unsigned int v65; // ebx
  unsigned int v66; // r8d
  __int64 v67; // rdx
  __int64 v68; // rcx
  unsigned __int64 v69; // r10
  int v70; // eax
  int v71; // eax
  int v72; // eax
  unsigned __int64 v73; // r8
  signed __int32 v74; // eax
  signed __int32 v75; // ett
  __int64 v76; // rbx
  unsigned __int64 v77; // rcx
  __int64 v78; // rdx
  ULONG *v79; // rax
  const EVENT_DESCRIPTOR *v80; // rdx
  __int64 v81; // rdx
  char v82; // bl
  char v83; // si
  _BYTE *v84; // r9
  unsigned __int8 v85; // r10
  char v86; // r11
  char v87; // r13
  char *v88; // rbx
  unsigned int v89; // r12d
  unsigned __int64 v90; // r14
  __int64 v91; // r8
  int v92; // ecx
  char v93; // cl
  char v94; // r8
  _BYTE *v95; // rax
  char *v96; // r13
  unsigned int v97; // eax
  char v98; // al
  ULONG v99[2]; // [rsp+20h] [rbp-E0h]
  __int64 v100; // [rsp+28h] [rbp-D8h]
  char v101; // [rsp+60h] [rbp-A0h] BYREF
  char v102; // [rsp+61h] [rbp-9Fh] BYREF
  char v103; // [rsp+62h] [rbp-9Eh] BYREF
  char v104; // [rsp+63h] [rbp-9Dh] BYREF
  unsigned int v105; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v106; // [rsp+70h] [rbp-90h]
  unsigned int v107; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  int *v109; // [rsp+88h] [rbp-78h]
  _QWORD *v110; // [rsp+90h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  GUID v112; // [rsp+B0h] [rbp-50h] BYREF
  GUID Guid; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v114; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v115; // [rsp+F0h] [rbp-10h]
  __int64 v116; // [rsp+F8h] [rbp-8h]
  __int64 v117; // [rsp+100h] [rbp+0h]
  __int64 v118; // [rsp+108h] [rbp+8h]
  unsigned int *v119; // [rsp+110h] [rbp+10h]
  __int64 v120; // [rsp+118h] [rbp+18h]
  char *v121; // [rsp+120h] [rbp+20h]
  __int64 v122; // [rsp+128h] [rbp+28h]
  char *v123; // [rsp+130h] [rbp+30h]
  __int64 v124; // [rsp+138h] [rbp+38h]
  char *v125; // [rsp+140h] [rbp+40h]
  __int64 v126; // [rsp+148h] [rbp+48h]
  char *v127; // [rsp+150h] [rbp+50h]
  __int64 v128; // [rsp+158h] [rbp+58h]

  v1 = a1[21];
  v2 = a1[20];
  v3 = a1[28];
  v110 = a1;
  v4 = *(unsigned __int8 *)(v1 + 2);
  *(_QWORD *)&v112.Data1 = v1;
  v5 = v4;
  if ( (_BYTE)v4 == 40 )
  {
    v6 = *(unsigned int *)(v1 + 20);
    v7 = *(_DWORD *)(v1 + 60);
    v107 = *(_DWORD *)(v1 + 20);
  }
  else
  {
    v7 = *(_DWORD *)(v1 + 16);
    v6 = v4;
    v107 = v4;
  }
  if ( (_DWORD)v6 != 16 )
  {
    if ( (_BYTE)v4 == 40 )
    {
      v5 = *(_DWORD *)(v1 + 20);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 1396));
    v8 = v5 - 18;
    if ( v8 && (v9 = v8 - 1) != 0 )
    {
      if ( v9 == 13 )
      {
        RaidResumeAndRestartUnitQueue(v3);
      }
    }
    else
    {
      RaidResumeAndRestartAdapterQueues(*(_QWORD *)(v3 + 24));
    }
  }
  v10 = *(unsigned __int8 *)(v1 + 2);
  if ( (_BYTE)v10 == 40 )
  {
    v10 = *(_DWORD *)(v1 + 20);
  }
  v11 = 0;
  if ( v10 == 16 && (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v6, 0x400000000000LL) )
  {
    v14 = *(_QWORD *)(v3 + 24);
    v116 = 16LL;
    v118 = 16LL;
    v115 = v14 + 5064;
    v117 = v3 + 2104;
    v105 = *(_DWORD *)(v14 + 56);
    v119 = &v105;
    v102 = *(_BYTE *)(v3 + 104);
    v121 = &v102;
    v101 = *(_BYTE *)(v3 + 105);
    v123 = &v101;
    v103 = *(_BYTE *)(v3 + 106);
    v125 = &v103;
    v120 = 4LL;
    v122 = 1LL;
    v124 = 1LL;
    v126 = 1LL;
    v15 = *(_BYTE *)(v1 + 3) & 0x3F;
    v128 = 1LL;
    v104 = v15;
    v127 = &v104;
    tlgWriteTransfer_EtwWriteTransfer(v14, (unsigned __int8 *)dword_140162C02, v12, v13, 9u, &v114);
  }
  v16 = *(_QWORD *)(v2 + 184);
  v17 = *(_BYTE *)(v16 + 16) & 3;
  *(_QWORD *)(v16 + 16) = 0LL;
  v18 = *(_QWORD *)(v3 + 24);
  if ( (v17 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v3) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v3 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 1864));
  }
  if ( v17 >= 2u && *(_QWORD *)(v18 + 4960) )
  {
    RaidAdapterPoFxIdleComponent(v18, 0, 0);
  }
  v19 = (__int64)v110;
  if ( (*((_BYTE *)v110 + 17) & 2) != 0 )
  {
    RaidUnitPoFxIdleComponentFromMiniport(v3, *((_DWORD *)v110 + 187));
    *(_BYTE *)(v19 + 17) &= ~2u;
  }
  *(_DWORD *)(v2 + 48) = RaidSrbStatusToNtStatus(*(_BYTE *)(v1 + 3));
  *(_QWORD *)(v2 + 56) = v7;
  v20 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  v21 = *(_BYTE *)(v20 + 2) == 40;
  if ( *(_BYTE *)(v20 + 2) == 40 )
  {
    v22 = *(_QWORD *)(v20 + 96);
  }
  else
  {
    v22 = *(_QWORD *)(v20 + 48);
  }
  v23 = *(_QWORD *)(v22 + 224);
  v106 = v23;
  if ( v21 )
  {
    v24 = *(_QWORD *)(v20 + 96);
  }
  else
  {
    v24 = *(_QWORD *)(v20 + 48);
  }
  if ( (*(_BYTE *)(v24 + 16) & 2) == 0 )
  {
    goto LABEL_66;
  }
  v25 = *(unsigned int *)(v24 + 84) + 1LL;
  v109 = *(int **)(v23 + 560);
  v26 = (__int64 *)(v24 + 48);
  v27 = &v109[16 * v25];
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  v29 = (KSPIN_LOCK *)(v27 + 10);
  if ( CurrentIrql != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v29, &LockHandle);
    v38 = *v109;
    v39 = *((_BYTE *)v26 - 32);
    if ( (v39 & 2) != 0 )
    {
      *((_BYTE *)v26 - 32) = v39 & 0xFD;
      v40 = (__int64 *)*v26;
      v41 = *(__int64 **)v27;
      if ( *(__int64 **)(*v26 + 8) != v26 )
      {
        goto LABEL_70;
      }
      v42 = (__int64 **)v26[1];
      if ( *v42 != v26 )
      {
        goto LABEL_70;
      }
      *v42 = v40;
      v40[1] = (__int64)v42;
      if ( (v26[6] & 1) != 0 )
      {
        v43 = v26 + 2;
        if ( *((__int64 **)v27 + 4) == v26 + 2 )
        {
          *((_QWORD *)v27 + 4) = *v43;
        }
        v44 = (__int64 *)*v43;
        if ( *(__int64 **)(*v43 + 8) != v43 )
        {
          goto LABEL_70;
        }
        v45 = (__int64 **)v26[3];
        if ( *v45 != v43 )
        {
          goto LABEL_70;
        }
        *v45 = v44;
        v44[1] = (__int64)v45;
        *((_DWORD *)v26 + 12) &= ~1u;
      }
      if ( (v38 & 4) == 0 && v41 == v26 )
      {
        if ( *(int **)v27 == v27 )
        {
          v27[12] = -1;
        }
        else
        {
          v27[12] = *(_DWORD *)(*(_QWORD *)v27 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_63;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v29, &LockHandle);
  v30 = *v109;
  v31 = *((_BYTE *)v26 - 32);
  if ( (v31 & 2) != 0 )
  {
    *((_BYTE *)v26 - 32) = v31 & 0xFD;
    v32 = (__int64 *)*v26;
    v33 = *(__int64 **)v27;
    if ( *(__int64 **)(*v26 + 8) == v26 )
    {
      v34 = (__int64 **)v26[1];
      if ( *v34 == v26 )
      {
        *v34 = v32;
        v32[1] = (__int64)v34;
        if ( (v26[6] & 1) == 0 )
        {
LABEL_43:
          if ( (v30 & 4) == 0 && v33 == v26 )
          {
            if ( *(int **)v27 == v27 )
            {
              v27[12] = -1;
            }
            else
            {
              v27[12] = *(_DWORD *)(*(_QWORD *)v27 + 32LL);
            }
          }
          goto LABEL_48;
        }
        v35 = v26 + 2;
        if ( *((__int64 **)v27 + 4) == v26 + 2 )
        {
          *((_QWORD *)v27 + 4) = *v35;
        }
        v36 = (__int64 *)*v35;
        if ( *(__int64 **)(*v35 + 8) == v35 )
        {
          v37 = (__int64 **)v26[3];
          if ( *v37 == v35 )
          {
            *v37 = v36;
            v36[1] = (__int64)v37;
            *((_DWORD *)v26 + 12) &= ~1u;
            goto LABEL_43;
          }
        }
      }
    }
LABEL_70:
    __fastfail(3u);
  }
LABEL_48:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_63:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v2, &Guid);
    if ( byte_140176522 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v47, v46, &Guid, v48, 4);
    }
  }
LABEL_66:
  v49 = v106;
  StorUnmapSenseInfo(v22, *(void **)(*(_QWORD *)(v106 + 24) + 8LL));
  v50 = *(_QWORD *)(v49 + 3600);
  if ( v50 && *(_QWORD *)(v50 + 112) )
  {
    RaidReleaseNvmeIceKeyResources(v49, v22);
  }
  else
  {
    v51 = *(_QWORD *)(v49 + 24);
    if ( *(_QWORD *)(v51 + 5616) )
    {
      RaidAdapterReleaseCryptoKeyResources(v51, v22);
    }
  }
  if ( *(_BYTE *)(v20 + 2) == 40 )
  {
    if ( (*(_BYTE *)(v22 + 16) & 0x40) != 0 )
    {
      v52 = *(_QWORD *)(v22 + 752);
      PerformanceFrequency.QuadPart = 1LL;
      if ( v52 )
      {
        if ( UseQPCTime )
        {
          v53 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v53.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v54 = v53;
        *(_BYTE *)(v52 + 3) = *(_BYTE *)(v20 + 3);
        *(_DWORD *)(v52 + 12) = *(_DWORD *)(v20 + 24);
        if ( (*(_DWORD *)(v20 + 24) & 0x40) != 0 )
        {
          *(_DWORD *)(v52 + 16) = *(_DWORD *)(v20 + 60);
        }
        if ( *(_BYTE *)(v20 + 3) == 48 )
        {
          *(_DWORD *)(v52 + 64) = *(_DWORD *)(v20 + 44);
        }
        if ( !*(_DWORD *)(v20 + 20) )
        {
          v55 = 0;
          if ( *(_DWORD *)(v20 + 56) )
          {
            while ( 1 )
            {
              v56 = *(unsigned int *)(v20 + 4LL * v55 + 120);
              if ( (unsigned int)v56 >= 0x80 )
              {
                v57 = *(unsigned int *)(v20 + 16);
                if ( (unsigned int)v56 <= (unsigned int)v57 && *(_DWORD *)(v56 + v20) == 64 && v56 + 40 <= v57 )
                {
                  break;
                }
              }
              if ( ++v55 >= *(_DWORD *)(v20 + 56) )
              {
                goto LABEL_90;
              }
            }
            *(_BYTE *)(v52 + 4) = *(_BYTE *)((unsigned int)v56 + v20 + 8);
            *(_QWORD *)(v52 + 32) = *(_QWORD *)((unsigned int)v56 + v20 + 16);
            *(_BYTE *)(v52 + 11) = *(_BYTE *)((unsigned int)v56 + v20 + 9);
          }
          else
          {
LABEL_90:
            *(_BYTE *)(v52 + 3) = 48;
            *(_DWORD *)(v52 + 64) = -1073741811;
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
        if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v54.QuadPart )
        {
          v61 = PerformanceCounter.QuadPart - v54.QuadPart;
        }
        else
        {
          v61 = PerformanceCounter.QuadPart - v54.QuadPart - 1;
        }
        if ( UseQPCTime )
        {
          v60 = PerformanceFrequency;
          v62 = 0;
          if ( PerformanceFrequency.QuadPart && v61 )
          {
            v63 = v61 / PerformanceFrequency.QuadPart;
            v61 = 1000 * (v61 % PerformanceFrequency.QuadPart);
            v59.QuadPart = 10000 * (v61 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
            v62 = 10000 * (v61 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                + 16 * (-24 * v63 + v61 / PerformanceFrequency.QuadPart);
          }
        }
        else
        {
          v62 = v61;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v60.QuadPart,
            v59.QuadPart,
            v61,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v62);
        }
        v49 = v106;
      }
      *(_QWORD *)(*(_QWORD *)(v22 + 752) + 48LL) = *(_QWORD *)(v22 + 176);
      *(_QWORD *)(*(_QWORD *)(v22 + 752) + 24LL) = *(_QWORD *)(v22 + 184);
      *(_QWORD *)(*(_QWORD *)(v22 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v22 + 752) + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = *(_QWORD *)(v22 + 752);
      *(_BYTE *)(v22 + 16) &= ~0x40u;
      *(_QWORD *)(v22 + 752) = 0LL;
    }
    else
    {
      *(_QWORD *)(v20 + 96) = 0LL;
      *(_QWORD *)(v20 + 64) = *(_QWORD *)(v22 + 184);
      *(_QWORD *)(v20 + 104) = 0LL;
      v64 = *(_QWORD *)(v22 + 192);
      if ( v64 && (*(_BYTE *)(v20 + 24) & 0xC0) == 0xC0 )
      {
        v65 = *(_DWORD *)(v20 + 56);
        v66 = 0;
        if ( v65 )
        {
          while ( 1 )
          {
            v67 = 0LL;
            v68 = *(unsigned int *)(v20 + 4LL * v66 + 120);
            if ( (unsigned int)v68 >= 0x80 )
            {
              v69 = *(unsigned int *)(v20 + 16);
              if ( (unsigned int)v68 <= (unsigned int)v69 && *(_DWORD *)(v68 + v20) == 1 && v68 + 24 <= v69 )
              {
                break;
              }
            }
            if ( ++v66 >= v65 )
            {
              goto LABEL_118;
            }
          }
          v67 = v68 + v20;
LABEL_118:
          v49 = v106;
          if ( v67 )
          {
            *(_QWORD *)(v67 + 16) = v64;
          }
        }
        else
        {
          v49 = v106;
        }
      }
      v70 = *(_DWORD *)(v20 + 24);
      if ( (v70 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v20 + 24) = v70 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    *(_QWORD *)(v20 + 48) = *(_QWORD *)(v22 + 176);
    *(_QWORD *)(v20 + 24) = *(_QWORD *)(v22 + 184);
    v71 = *(_DWORD *)(v20 + 12);
    *(_QWORD *)(v20 + 56) = 0LL;
    *(_QWORD *)(v20 + 40) = 0LL;
    if ( (v71 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v20 + 12) = v71 & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v22, 1);
  if ( *(_BYTE *)(v20 + 2) == 40 )
  {
    v72 = *(_DWORD *)(v20 + 24);
  }
  else
  {
    v72 = *(_DWORD *)(v20 + 12);
  }
  if ( (v72 & 0x4000) == 0 )
  {
    v73 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v74 = *(_DWORD *)(v73 + *(_QWORD *)(v49 + 40));
    while ( (v74 & 1) == 0 )
    {
      v75 = v74;
      v74 = _InterlockedCompareExchange((volatile signed __int32 *)(v73 + *(_QWORD *)(v49 + 40)), v74 - 2, v74);
      if ( v75 == v74 )
      {
        goto LABEL_134;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v49 + 520), 0, 0);
    }
  }
LABEL_134:
  if ( v107 == 16 )
  {
    v76 = (__int64)v110;
    RaidXrbDeallocateResources((__int64)v110, 1);
    StorFreeContiguousIoResources(*(_QWORD *)(v3 + 24), v76 - 48);
  }
  else
  {
    *(_DWORD *)(v3 + 1856) = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v100) = *(_DWORD *)(v2 + 48);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x18u,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      v3,
      v2,
      v100);
  }
  if ( (qword_140175460 & 0x10) != 0 )
  {
    RaidLogRequestComplete(*(_QWORD *)(v3 + 24), v2, *(__int64 *)&v112.Data1);
  }
  v21 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v2 + 141) = -84;
  if ( v21 )
  {
    goto LABEL_208;
  }
  v112 = 0LL;
  IoGetActivityIdIrp((PIRP)v2, &v112);
  v78 = *(_QWORD *)(v2 + 184);
  if ( *(_BYTE *)v78 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_208;
    }
    v80 = &EventNonReadWriteRequestComplete;
    goto LABEL_207;
  }
  if ( *(_BYTE *)v78 != 15 )
  {
    if ( *(_BYTE *)v78 != 27 )
    {
      goto LABEL_208;
    }
    if ( *(_BYTE *)(v78 + 1) == 7 && !*(_DWORD *)(v78 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v79 = *(ULONG **)(v2 + 56);
        if ( v79 )
        {
          v11 = *v79;
        }
        LODWORD(v100) = *(_DWORD *)(v2 + 48);
        v99[0] = v11;
        McTemplateK0pqd_EtwWriteTransfer(v77, v78, &v112, v2, *(_QWORD *)v99, v100);
      }
      goto LABEL_208;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_208;
    }
    v80 = &EventPnpRequestComplete;
LABEL_207:
    v99[0] = *(_DWORD *)(v2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v77, v80, &v112, v2, *(_QWORD *)v99);
    goto LABEL_208;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_208;
  }
  v81 = *(_QWORD *)(v78 + 8);
  v82 = 0;
  v83 = 0;
  v101 = 0;
  v84 = 0LL;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  if ( *(_BYTE *)(v81 + 2) != 40 )
  {
    v93 = *(_BYTE *)(v81 + 72);
    v84 = *(_BYTE **)(v81 + 32);
    v85 = *(_BYTE *)(v81 + 11);
    v83 = *(_BYTE *)(v81 + 4);
    if ( !*(_BYTE *)(v81 + 2) )
    {
      goto LABEL_183;
    }
    goto LABEL_208;
  }
  v88 = 0LL;
  v102 = 0;
  if ( *(_DWORD *)(v81 + 20) )
  {
    goto LABEL_208;
  }
  v89 = 0;
  v105 = *(_DWORD *)(v81 + 56);
  if ( !v105 )
  {
    goto LABEL_180;
  }
  while ( 1 )
  {
    v77 = *(unsigned int *)(v81 + 4LL * v89 + 120);
    if ( (unsigned int)v77 >= 0x80 )
    {
      v90 = *(unsigned int *)(v81 + 16);
      if ( (unsigned int)v77 < (unsigned int)v90 )
      {
        break;
      }
    }
LABEL_174:
    if ( ++v89 >= v105 )
    {
      goto LABEL_180;
    }
  }
  v91 = (unsigned int)v77;
  v92 = *(_DWORD *)(v77 + v81) - 64;
  if ( v92 )
  {
    v77 = (unsigned int)(v92 - 1);
    if ( (_DWORD)v77 )
    {
      if ( (_DWORD)v77 == 1 )
      {
        v77 = v91 + 40;
        if ( v91 + 40 <= v90 )
        {
          if ( *(_DWORD *)(v91 + v81 + 12) )
          {
            v88 = (char *)(v91 + v81 + 32);
          }
          v84 = *(_BYTE **)(v91 + v81 + 24);
          goto LABEL_179;
        }
      }
    }
    else
    {
      v77 = v91 + 56;
      if ( v91 + 56 <= v90 )
      {
        v102 = 1;
        if ( *(_BYTE *)(v91 + v81 + 10) )
        {
          v88 = (char *)(v91 + v81 + 24);
        }
        v83 = *(_BYTE *)(v91 + v81 + 8);
        v84 = *(_BYTE **)(v91 + v81 + 16);
        v85 = *(_BYTE *)(v91 + v81 + 9);
      }
    }
    goto LABEL_173;
  }
  v77 = v91 + 40;
  if ( v91 + 40 > v90 )
  {
LABEL_173:
    if ( v102 )
    {
      goto LABEL_180;
    }
    goto LABEL_174;
  }
  if ( *(_BYTE *)(v91 + v81 + 10) )
  {
    v88 = (char *)(v91 + v81 + 24);
  }
  v84 = *(_BYTE **)(v91 + v81 + 16);
LABEL_179:
  v85 = *(_BYTE *)(v91 + v81 + 9);
  v83 = *(_BYTE *)(v91 + v81 + 8);
LABEL_180:
  if ( v88 )
  {
    v93 = *v88;
    v82 = 0;
LABEL_183:
    LOBYTE(v77) = v93 - 8;
    if ( (v77 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v81 + 3) == 1 || !v84 || !v85 )
      {
        goto LABEL_203;
      }
      v94 = 0;
      v77 = (unsigned __int64)&v84[v85];
      v95 = v84 + 8;
      if ( (unsigned __int8)((*v84 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v95 <= v77 )
        {
          v94 = 1;
          v82 = v84[2];
          v86 = v84[1] & 0xF;
          v87 = v84[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v95 <= v77 )
        {
          v96 = v84 + 13;
          v86 = v84[2] & 0xF;
          v97 = v85;
          if ( (unsigned int)(unsigned __int8)v84[7] + 8 <= v85 )
          {
            v97 = (unsigned __int8)v84[7] + 8;
          }
          v77 = (unsigned __int64)&v84[v97];
          if ( (unsigned __int64)v96 > v77 )
          {
            v101 = 0;
          }
          else
          {
            v101 = v84[12];
          }
          if ( (unsigned __int64)(v84 + 14) > v77 )
          {
            v87 = 0;
          }
          else
          {
            v87 = *v96;
          }
          v94 = 1;
        }
        v82 = v101;
      }
      if ( v94 )
      {
        LOBYTE(v11) = v82;
        v98 = v87;
      }
      else
      {
LABEL_203:
        v86 = 0;
        v98 = 0;
      }
      LOBYTE(v100) = *(_BYTE *)(v81 + 3);
      v99[0] = *(_DWORD *)(v2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v77, v81, &v112, v2, *(_QWORD *)v99, v100, v83, v86, v11, v98, v2);
    }
  }
LABEL_208:
  IofCompleteRequest((PIRP)v2, 0);
}
