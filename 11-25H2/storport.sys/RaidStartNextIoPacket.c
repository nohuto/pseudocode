/*
 * XREFs of RaidStartNextIoPacket
 * Callers:
 *     RaidLunQueueCheckWaitTimeout
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteRequest
 *     RaidUnitPendingIrpDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     memset_0
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidGetQosEntryForDeviceEntry
 *     RaidIsUnitControlSupported
 *     RaidNormalizeDeviceQueue
 *     RiFlushDeviceLists
 *     RiNormalizeDeviceQueue
 *     StorIsIoGatewayPaused
 *     StorSubmitIoGatewayItem
 */

__int64 __fastcall RaidStartNextIoPacket(__int64 a1, int a2, int a3)
{
  int v3; // r12d
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // ebx
  unsigned __int64 v8; // r14
  KSPIN_LOCK *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // r14
  char v13; // r15
  KIRQL v14; // r12
  char v15; // bl
  signed __int64 v16; // rax
  signed __int64 v17; // r8
  char v18; // r13
  unsigned int v19; // r15d
  char v21; // bl
  signed __int64 v22; // rax
  signed __int64 v23; // r8
  signed __int64 v24; // rsi
  signed __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rax
  signed __int64 v28; // rbx
  char v29; // r8
  __int64 v30; // rdx
  signed __int64 v31; // rcx
  signed __int64 v32; // rax
  __int64 v33; // rdi
  ULONG v34; // ecx
  __int64 v35; // rbx
  __int64 v36; // rbx
  int v37; // r9d
  unsigned int v38; // r8d
  __int64 v39; // rax
  int v40; // r14d
  PSLIST_ENTRY IoResource; // rdx
  unsigned int v42; // ecx
  PSLIST_ENTRY v43; // rbx
  void *v44; // rcx
  size_t v45; // r8
  __int64 v46; // rdi
  KIRQL v47; // al
  signed __int64 v48; // rsi
  KIRQL v49; // r14
  signed __int64 v50; // rax
  __int64 v51; // rax
  signed __int64 v52; // rbx
  __int64 v53; // rsi
  char v54; // r8
  __int64 v55; // rdx
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // rax
  signed __int64 v59; // rtt
  KIRQL v60; // bl
  __int64 v61; // rcx
  unsigned int v62; // ebx
  ULONG v63; // r8d
  __int64 *v64; // rcx
  __int64 v65; // rcx
  char v66; // dl
  bool v67; // zf
  unsigned int v68; // ecx
  unsigned int v69; // r12d
  PSLIST_ENTRY v70; // rax
  signed __int64 v71; // rax
  signed __int64 v72; // rtt
  __int64 v73; // rcx
  char v74; // dl
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v76; // rbx
  _QWORD *v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  PSLIST_ENTRY v80; // rcx
  PSLIST_ENTRY v81; // rcx
  __int64 v82; // rdx
  __int64 *v83; // rcx
  _QWORD *v84; // rax
  __int64 v85; // rbx
  _QWORD *v86; // rcx
  bool v87; // [rsp+50h] [rbp-B0h]
  unsigned int v88; // [rsp+54h] [rbp-ACh]
  __int128 v90; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v91; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v92; // [rsp+80h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE v93; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  GUID Guid; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD v96[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v97; // [rsp+E8h] [rbp-18h]
  __int64 v98; // [rsp+F8h] [rbp-8h]

  *(_QWORD *)&Guid.Data1 = a1;
  v91 = 0LL;
  LODWORD(v92) = 0;
  v3 = a2;
  v88 = 0;
  v4 = a1;
  v90 = 0LL;
  if ( a3 )
  {
    v11 = RaidNormalizeDeviceQueue(a1 + 720);
    goto LABEL_26;
  }
  v87 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 560);
    if ( v6 )
    {
      if ( *(_QWORD *)(v5 + 4904) )
      {
        v7 = 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v8 = -1LL;
        if ( *(_DWORD *)(v6 + 8) )
        {
          do
          {
            v9 = (KSPIN_LOCK *)(v6 + ((v7 + 1LL) << 6));
            KeAcquireInStackQueuedSpinLock(v9 + 5, &LockHandle);
            if ( (KSPIN_LOCK *)*v9 != v9 && *(_QWORD *)(*v9 + 40) < v8 )
            {
              v8 = *(_QWORD *)(*v9 + 40);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            ++v7;
          }
          while ( v7 < *(_DWORD *)(v6 + 8) );
          if ( v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v87 = KeQueryUnbiasedInterruptTime() - v8 > *(_QWORD *)(*(_QWORD *)(v4 + 24) + 4904LL);
          }
        }
      }
    }
  }
  v10 = v4 + 720;
  if ( v3 )
  {
    memset(v96, 0, sizeof(v96));
    v98 = 0LL;
    v97 = 0LL;
    if ( *(_QWORD *)(v4 + 32) )
    {
      if ( RaidIsUnitControlSupported(v4, 31) )
      {
        v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v4 + 32) + 24LL));
        *(_DWORD *)(*(_QWORD *)(v4 + 32) + 80LL) &= ~0x100u;
        v61 = *(_QWORD *)(v4 + 32);
        if ( (*(_DWORD *)(v61 + 80) & 0x1E0) == 0 && *(int *)(v61 + 84) <= 0 )
        {
          v78 = *(_QWORD *)(v4 + 24);
          *(_QWORD *)&v96[0] = 0x3800000038LL;
          DWORD2(v96[0]) = 3;
          WORD4(v97) = 1;
          HIDWORD(v97) = 4;
          WORD5(v97) = *(_WORD *)(v78 + 56);
          LOWORD(v98) = *(_WORD *)(v4 + 104);
          BYTE2(v98) = *(_BYTE *)(v4 + 106);
          if ( *(_DWORD *)v78 == 1094997074 )
          {
            v79 = v78 + 376;
          }
          else if ( *(_DWORD *)v78 == 1314275652 )
          {
            v79 = v78 + 168;
          }
          else
          {
            v79 = 0LL;
          }
          RaCallMiniportUnitControl(v79, 31LL, (__int64)v96);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v4 + 32) + 24LL), v60);
      }
    }
  }
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = KfRaiseIrql(2u);
  v15 = 0;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v10 + 88);
    while ( 1 )
    {
      if ( (v16 & 1) != 0 )
      {
        goto LABEL_18;
      }
      v17 = v16;
      if ( (unsigned int)(v16 / 0x100000000LL) )
      {
        break;
      }
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 88), v16 - 4, v16);
      if ( v17 == v16 )
      {
        goto LABEL_17;
      }
    }
    v18 = v87;
    if ( v87 )
    {
      break;
    }
    if ( ExQueryDepthSList((PSLIST_HEADER)(v10 + 112)) )
    {
      if ( !v13 && !v12 )
      {
        if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v10 + 80)) )
        {
          goto LABEL_33;
        }
        v12 = 1;
      }
      goto LABEL_199;
    }
    if ( v13 )
    {
      RiFlushDeviceLists((_SLIST_HEADER *)v10);
LABEL_199:
      v11 = 0LL;
      v80 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v10 + 112));
      if ( v80 )
      {
        v11 = (__int64)(&v80[-1].Next + 1);
      }
      if ( v11 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 88), 0xFFFFFFFF00000000uLL);
        *(_BYTE *)(v11 + 20) &= 0xFCu;
LABEL_17:
        v15 = 1;
LABEL_18:
        v18 = v87;
        break;
      }
    }
    else
    {
      if ( v12 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v10 + 80));
        v12 = 0;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
      v13 = 1;
    }
  }
  if ( v12 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v10 + 80));
  }
  if ( v13 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
  }
  if ( v15 )
  {
    KeLowerIrql(v14);
    goto LABEL_25;
  }
LABEL_33:
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
  v21 = 0;
LABEL_34:
  v22 = *(_QWORD *)(v10 + 88);
  while ( (v22 & 1) == 0 )
  {
    v23 = v22;
    if ( (unsigned int)(v22 / 0x100000000LL) )
    {
      if ( v18 )
      {
        break;
      }
      if ( !ExQueryDepthSList((PSLIST_HEADER)(v10 + 112)) )
      {
        RiFlushDeviceLists((_SLIST_HEADER *)v10);
      }
      if ( v11 )
      {
        goto LABEL_207;
      }
      v81 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v10 + 112));
      v11 = 0LL;
      if ( v81 )
      {
        v11 = (__int64)(&v81[-1].Next + 1);
      }
      if ( v11 )
      {
LABEL_207:
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 88), 0xFFFFFFFF00000000uLL);
        *(_BYTE *)(v11 + 20) &= 0xFCu;
LABEL_38:
        v21 = 1;
        break;
      }
      goto LABEL_34;
    }
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 88), v22 - 4, v22);
    if ( v23 == v22 )
    {
      goto LABEL_38;
    }
  }
  if ( !v21 )
  {
    v24 = *(_QWORD *)(v10 + 88);
    if ( (v24 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v10 + 80));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v10 + 80));
      do
      {
        v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 88), v24 | 1, v24);
        v67 = v24 == v25;
        v24 = v25;
      }
      while ( !v67 && (v25 & 1) == 0 );
    }
    if ( a2 )
    {
      *(_BYTE *)(v10 + 38) = 0;
    }
    v26 = *(_DWORD *)(v10 + 28);
    if ( v26 )
    {
      *(_DWORD *)(v10 + 28) = v26 - 1;
    }
    _InterlockedAdd64((volatile signed __int64 *)(v10 + 88), 0xFFFFFFFFFFFFFFFCuLL);
    if ( (((__int64)*(unsigned int *)(v10 + 88) >> 2) & 0x3FFFFFFF) == 0 && *(_DWORD *)(v10 + 40) )
    {
      KeSetEvent((PRKEVENT)(v10 + 48), 0, 0);
    }
    v27 = RiNormalizeDeviceQueue(v10, v18);
    v28 = *(_QWORD *)(v10 + 88);
    v11 = v27;
    v29 = 0;
    while ( (v28 & 3) != 0
         && !*(_DWORD *)(v10 + 28)
         && !*(_DWORD *)(v10 + 16)
         && !*(_DWORD *)(v10 + 32)
         && !*(_BYTE *)(v10 + 37)
         && !*(_BYTE *)(v10 + 39)
         && !*(_BYTE *)(v10 + 36)
         && *(int *)(v10 + 24) <= 0
         && !*(_BYTE *)(v10 + 38) )
    {
      v30 = v28;
      if ( (v28 & 1) != 0 )
      {
        if ( !v29 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v10 + 80));
          v29 = 1;
        }
        v30 = v28 ^ 1;
      }
      v31 = v30 ^ 2;
      if ( (v28 & 2) == 0 )
      {
        v31 = v30;
      }
      v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 88), v31, v28);
      v67 = v28 == v32;
      v28 = v32;
      if ( v67 )
      {
        if ( *(_BYTE *)(v10 + 37) || *(_BYTE *)(v10 + 39) || *(_BYTE *)(v10 + 36) || *(int *)(v10 + 24) > 0 )
        {
          v58 = *(_QWORD *)(v10 + 88);
          if ( (v58 & 3) == 0 )
          {
            do
            {
              v59 = v58;
              v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 88), v58 | 2, v58);
            }
            while ( v59 != v58 && (v58 & 3) == 0 );
          }
        }
        break;
      }
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v10 + 72), v14);
LABEL_25:
  v3 = a2;
  v4 = *(_QWORD *)&Guid.Data1;
LABEL_26:
  if ( !v11 )
  {
    goto LABEL_27;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( byte_140176512 < 0 )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)(v11 - 120), &Guid);
      if ( byte_140176512 < 0 )
      {
        v82 = (unsigned int)(*(__int64 *)(v4 + 808) >> 63);
        McTemplateK0pquuqqd_EtwWriteTransfer(
          (unsigned int)(*(_DWORD *)(v4 + 736) + ((unsigned __int64)(v82 + *(_QWORD *)(v4 + 808)) >> 32)),
          v82,
          &Guid,
          v4 + 720,
          ((*(_BYTE *)(v11 + 22) & 6) != 0) + 1,
          5,
          0,
          *(_DWORD *)(v4 + 736) + ((unsigned __int64)(v82 + *(_QWORD *)(v4 + 808)) >> 32),
          (*(__int64 *)(v4 + 808) >> 2) & 0x3FFFFFFF);
      }
    }
  }
  v33 = *(_QWORD *)(v4 + 728);
  memset(&v93, 0, sizeof(v93));
  v34 = 0;
  v35 = *(_QWORD *)(v33 + 48);
  if ( *(_DWORD *)(v35 + 968) > 1u )
  {
    v62 = *(_DWORD *)(v35 + 976);
    v34 = KeGetCurrentProcessorNumberEx(0LL) / v62;
    v63 = *(_DWORD *)(*(_QWORD *)(v33 + 48) + 968LL);
    if ( v34 >= v63 )
    {
      v34 %= v63;
    }
  }
  v36 = v33 + 320LL * v34;
  if ( v36 && *(_DWORD *)(*(_QWORD *)(v36 + 48) + 988LL) || *(_DWORD *)(v36 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &v93);
    if ( !StorIsIoGatewayPaused(v36) && !*(_DWORD *)(v36 + 40) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
      goto LABEL_77;
    }
    v64 = *(__int64 **)(v36 + 16);
    if ( *v64 != v36 + 8 )
    {
      goto LABEL_160;
    }
    v67 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v11 = v36 + 8;
    *(_QWORD *)(v11 + 8) = v64;
    *v64 = v11;
    *(_QWORD *)(v36 + 16) = v11;
    if ( v67 )
    {
      ++*(_DWORD *)(v36 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 24));
    }
    if ( (*(_BYTE *)(v11 + 22) & 0x20) != 0 )
    {
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v11);
      v76 = v36 + 264;
      v77 = *(_QWORD **)(v76 + 8);
      if ( *v77 != v76 )
      {
        goto LABEL_160;
      }
      *QosEntryForDeviceEntry = v76;
      QosEntryForDeviceEntry[1] = v77;
      *v77 = QosEntryForDeviceEntry;
      *(_QWORD *)(v76 + 8) = QosEntryForDeviceEntry;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
    goto LABEL_135;
  }
LABEL_77:
  v37 = *(_DWORD *)(v36 + 128);
  if ( v37 )
  {
    v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 152) + 64LL) + 976LL);
    v39 = v37 * (HIDWORD(KeGetPcr()[1].LockArray) % v38) / v38;
    v40 = v39;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v36 + 64) + 8 * v39));
    if ( IoResource )
    {
      goto LABEL_79;
    }
    v68 = *(_DWORD *)(v36 + 128);
    v69 = 1;
    if ( v68 > 1 )
    {
      while ( !IoResource )
      {
        v70 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v36 + 64) + 8LL * ((v69 + v40) % v68)));
        v68 = *(_DWORD *)(v36 + 128);
        ++v69;
        IoResource = v70;
        if ( v69 >= v68 )
        {
          if ( v70 )
          {
            break;
          }
          goto LABEL_80;
        }
      }
LABEL_79:
      LODWORD(IoResource->Next) = v40;
    }
  }
  else
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v36 + 64));
  }
LABEL_80:
  if ( IoResource
    || *(_DWORD *)(v36 + 136) < *(_DWORD *)(v36 + 144)
    && (RaAttemptHighWaterMarkIncrease((unsigned int *)v36), (IoResource = RaAllocateIoResource(v36 + 64)) != 0LL) )
  {
    v42 = *(_DWORD *)(v36 + 36);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v36 + 192)) >= v42 )
    {
      *(_DWORD *)(v36 + 36) = *(_DWORD *)(v36 + 192);
    }
    v43 = IoResource + 3;
    v91 = IoResource + 3;
    v92 = IoResource + 59;
    *((_QWORD *)&v90 + 1) = IoResource + 75;
    v44 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
    v45 = *((unsigned int *)&IoResource[49].Next + 2);
    LOBYTE(IoResource[4].Next) &= 0x9Cu;
    v46 = *((_QWORD *)&IoResource[52].Next + 1);
    LODWORD(IoResource[3].Next) = 523124044;
    *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
    WORD2(IoResource[4].Next) = -1;
    BYTE6(IoResource[4].Next) = -1;
    *((_DWORD *)&IoResource[4].Next + 2) = 0;
    *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
    IoResource[10].Next = 0LL;
    *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
    IoResource[12].Next = 0LL;
    IoResource[15].Next = 0LL;
    IoResource[13].Next = 0LL;
    *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
    IoResource[17].Next = 0LL;
    *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
    IoResource[47].Next = 0LL;
    *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
    IoResource[48].Next = 0LL;
    *((_DWORD *)&IoResource[49].Next + 2) = v45;
    *((_QWORD *)&IoResource[50].Next + 1) = v44;
    if ( v44 )
    {
      memset_0(v44, 0, v45);
    }
    LOBYTE(v43[1].Next) &= ~0x80u;
    BYTE1(v43[1].Next) &= 0x70u;
    *((_QWORD *)&v43[49].Next + 1) = v46;
    LODWORD(v43[50].Next) = -1;
    v43[48].Next = 0LL;
    *((_DWORD *)&v43[46].Next + 3) = 0;
    *((_DWORD *)&v43[48].Next + 2) = 0;
    *((_WORD *)&v43[48].Next + 6) = -1;
    v43[49].Next = 0LL;
    *((_DWORD *)&v43[50].Next + 2) = 0;
    LODWORD(v43[51].Next) = 0;
    *((_QWORD *)&v43[51].Next + 1) = 0LL;
    v43[52] = 0LL;
    v43[53].Next = 0LL;
    *((_QWORD *)&v43[53].Next + 1) = 0LL;
    v43[54].Next = 0LL;
    *((_QWORD *)&v43[54].Next + 1) = 0LL;
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v43[55].Next) = -1;
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v4 + 712))(
      *(_QWORD *)(v4 + 704),
      v11 - 120,
      &v90,
      0LL);
    v3 = a2;
    v19 = 1;
    v88 = 1;
  }
  else
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &v93);
    v83 = *(__int64 **)(v36 + 16);
    if ( *v83 != v36 + 8 )
    {
      goto LABEL_160;
    }
    v67 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v11 = v36 + 8;
    *(_QWORD *)(v11 + 8) = v83;
    *v83 = v11;
    *(_QWORD *)(v36 + 16) = v11;
    if ( v67 )
    {
      ++*(_DWORD *)(v36 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 24));
    }
    *(_DWORD *)(v36 + 40) = 1699901262;
    if ( (*(_BYTE *)(v11 + 22) & 0x20) != 0 )
    {
      v84 = (_QWORD *)RaidGetQosEntryForDeviceEntry(v11);
      v85 = v36 + 264;
      v86 = *(_QWORD **)(v85 + 8);
      if ( *v86 == v85 )
      {
        *v84 = v85;
        v84[1] = v86;
        *v86 = v84;
        *(_QWORD *)(v85 + 8) = v84;
        goto LABEL_217;
      }
LABEL_160:
      __fastfail(3u);
    }
LABEL_217:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
    v3 = a2;
LABEL_135:
    v65 = *(_QWORD *)(v4 + 728);
    v66 = *(_BYTE *)(*(_QWORD *)(v65 + 48) + 112LL);
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      if ( (v66 & 4) == 0 || *(_DWORD *)(v65 + 40) != 1699901262 || !*(_DWORD *)(v65 + 24) )
      {
        goto LABEL_27;
      }
      v67 = *(_DWORD *)(v65 + 192) == 0;
    }
    else
    {
      if ( (v66 & 4) == 0 || *(_DWORD *)(v65 + 40) != 1699901262 || !*(_DWORD *)(v65 + 24) )
      {
        goto LABEL_27;
      }
      v67 = *(_DWORD *)(v65 + 192) == 0;
    }
    if ( v67 )
    {
      *(_DWORD *)(v65 + 40) = 0;
      RaidAdapterRestartGateway((char *)v65);
    }
LABEL_27:
    v19 = 0;
  }
  if ( v3 )
  {
    v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 792));
    v48 = *(_QWORD *)(v4 + 808);
    v49 = v47;
    if ( (v48 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v4 + 800));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v4 + 800));
      do
      {
        v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v48 | 1, v48);
        v67 = v48 == v50;
        v48 = v50;
      }
      while ( !v67 && (v50 & 1) == 0 );
    }
    v51 = RiNormalizeDeviceQueue(v4 + 720, 0);
    v52 = *(_QWORD *)(v4 + 808);
    v53 = v51;
    v54 = 0;
    while ( (v52 & 3) != 0
         && !*(_DWORD *)(v4 + 748)
         && !*(_DWORD *)(v4 + 736)
         && !*(_DWORD *)(v4 + 752)
         && !*(_BYTE *)(v4 + 757)
         && !*(_BYTE *)(v4 + 759)
         && !*(_BYTE *)(v4 + 756)
         && *(int *)(v4 + 744) <= 0
         && !*(_BYTE *)(v4 + 758) )
    {
      v55 = v52;
      if ( (v52 & 1) != 0 )
      {
        if ( !v54 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v4 + 800));
          v54 = 1;
        }
        v55 = v52 ^ 1;
      }
      v56 = v55 ^ 2;
      if ( (v52 & 2) == 0 )
      {
        v56 = v55;
      }
      v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v56, v52);
      v67 = v52 == v57;
      v52 = v57;
      if ( v67 )
      {
        if ( *(_BYTE *)(v4 + 757) || *(_BYTE *)(v4 + 759) || *(_BYTE *)(v4 + 756) || *(int *)(v4 + 744) > 0 )
        {
          v71 = *(_QWORD *)(v4 + 808);
          if ( (v71 & 3) == 0 )
          {
            do
            {
              v72 = v71;
              v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v71 | 2, v71);
            }
            while ( v72 != v71 && (v71 & 3) == 0 );
          }
        }
        break;
      }
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 792), v49);
    if ( v53 )
    {
      while ( 2 )
      {
        if ( !StorSubmitIoGatewayItem(*(_QWORD *)(v4 + 728), v53, &v90) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v4 + 712))(
            *(_QWORD *)(v4 + 704),
            v53 - 120,
            &v90,
            0LL);
          goto LABEL_118;
        }
        v73 = *(_QWORD *)(v4 + 728);
        v74 = *(_BYTE *)(*(_QWORD *)(v73 + 48) + 112LL);
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          if ( (v74 & 4) != 0 && *(_DWORD *)(v73 + 40) == 1699901262 && *(_DWORD *)(v73 + 24) && !*(_DWORD *)(v73 + 192) )
          {
LABEL_220:
            *(_DWORD *)(v73 + 40) = 0;
            RaidAdapterRestartGateway((char *)v73);
          }
        }
        else if ( (v74 & 4) != 0
               && *(_DWORD *)(v73 + 40) == 1699901262
               && *(_DWORD *)(v73 + 24)
               && !*(_DWORD *)(v73 + 192) )
        {
          goto LABEL_220;
        }
LABEL_118:
        v53 = RaidNormalizeDeviceQueue(v4 + 720);
        if ( !v53 )
        {
          return v88;
        }
        continue;
      }
    }
  }
  return v19;
}
