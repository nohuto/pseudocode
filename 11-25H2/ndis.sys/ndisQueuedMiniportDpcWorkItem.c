/*
 * XREFs of ndisQueuedMiniportDpcWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisQueuedMiniportDpcWorkItem(__int64 a1)
{
  int v1; // r14d
  __int64 v2; // rsi
  unsigned int Number; // r12d
  __int64 v4; // rax
  __int64 v5; // rdi
  char v6; // bp
  char v7; // bp
  ULONG v8; // r15d
  struct _NDIS_MINIPORT_BLOCK *v9; // r8
  wchar_t *Buffer; // r13
  void (__fastcall *v11)(_QWORD, _QWORD, _QWORD, _QWORD); // r11
  void (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r10
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  int v15; // esi
  __int64 v16; // rcx
  char *v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rbp
  KIRQL v20; // al
  ULONG_PTR v21; // r8
  KIRQL v22; // si
  __int64 v23; // r9
  int v24; // edi
  unsigned __int8 i; // al
  _BYTE *v26; // rdx
  char v27; // cl
  _KEVENT *v28; // rcx
  ULONG_PTR v29; // rdi
  unsigned int v30; // r9d
  struct _NDIS_MINIPORT_BLOCK *v31; // rsi
  unsigned int v32; // r13d
  int PcwDatapathEventMask; // eax
  KIRQL v34; // al
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  __int64 v36; // rbx
  char *v37; // rdi
  __int64 *v38; // rax
  wchar_t *v39; // rdx
  char *v40; // rax
  __int64 Clock; // rax
  __int64 v42; // rax
  __int64 v43; // [rsp+30h] [rbp-B8h]
  KIRQL v44; // [rsp+40h] [rbp-A8h]
  char v45; // [rsp+41h] [rbp-A7h]
  KIRQL v46; // [rsp+42h] [rbp-A6h]
  char v47; // [rsp+43h] [rbp-A5h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v49; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-98h]
  __int64 v51; // [rsp+58h] [rbp-90h]
  __int64 v52; // [rsp+60h] [rbp-88h]
  struct _NDIS_MINIPORT_BLOCK *v53; // [rsp+68h] [rbp-80h]
  char v54[8]; // [rsp+70h] [rbp-78h]
  void (__fastcall *v55)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+78h] [rbp-70h]
  void (__fastcall *v56)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-68h]
  __int64 v57; // [rsp+88h] [rbp-60h]
  _GROUP_AFFINITY Affinity; // [rsp+90h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+A0h] [rbp-48h] BYREF

  v46 = 0;
  PreviousAffinity = 0LL;
  v1 = 0;
  v2 = a1;
  Affinity = 0LL;
  Number = KeGetPcr()->Prcb.Number;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_BYTE *)(a1 + 68);
  ++ndisWorkitemDpcs;
  v7 = v6 & 2;
  v8 = *(_DWORD *)(a1 + 64);
  v57 = v4;
  *(_QWORD *)v54 = *(_QWORD *)(v5 + 96);
  v50 = *(_QWORD *)(a1 + 48);
  v51 = *(_QWORD *)(a1 + 56);
  if ( Number != v8 )
  {
    ProcNumber = 0;
    KeGetProcessorNumberFromIndex(v8, &ProcNumber);
    Affinity.Group = ProcNumber.Group;
    Affinity.Mask = 1LL << ProcNumber.Number;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  if ( !v7 )
  {
    v46 = KfRaiseIrql(2u);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 72));
  *(_DWORD *)(v2 + 68) &= ~1u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 72));
  v9 = *(struct _NDIS_MINIPORT_BLOCK **)(v5 + 96);
  Buffer = 0LL;
  v11 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v5 + 24);
  LOBYTE(v2) = 0;
  v12 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v5 + 184);
  v13 = -1;
  v49 = 0LL;
  v53 = v9;
  v56 = v11;
  v55 = v12;
  v52 = 0LL;
  if ( v9->PcwDatapathEventMask || v9->PcwDatapathCycleMask )
  {
    Buffer = v9->Reserved4.Buffer;
    LODWORD(v2) = v9->PcwDatapathCycleMask;
    if ( !Buffer )
    {
      Buffer = v9->Reserved4.Buffer;
    }
  }
  if ( HIBYTE(dword_140133278) )
  {
    v45 = 1;
    ndisTraceDpcStart(v9, 1);
    Clock = WmiGetClock(0LL, 0LL);
    v9 = v53;
    v12 = v55;
    v11 = v56;
    v52 = Clock;
  }
  else
  {
    v45 = 0;
  }
  if ( *(_BYTE *)(v5 + 4) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 104), 0xFFFFFFFF) == 1 )
    {
LABEL_25:
      KeSetEvent((PRKEVENT)(v5 + 128), 0, 0);
    }
  }
  else
  {
    if ( byte_1401234C1 )
    {
      if ( dword_1401234CC )
      {
        v14 = dword_1401234C4;
      }
      else
      {
        v14 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)v9->PeriodicReceivesNblCountIndex
                                                            + (KeGetPcr()->Prcb.Number << 12))];
        if ( dword_1401234C4 < v14 )
        {
          v14 = dword_1401234C4;
        }
      }
    }
    else
    {
      v14 = -1;
    }
    LODWORD(v49) = v14;
    v15 = v2 & 1;
    if ( v15 )
    {
      v13 = KeGetPcr()->Prcb.Number;
      *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * v13 + ndisPcwOffsetToPerCpuData + 304) = __rdtsc();
    }
    v16 = *(_QWORD *)(v5 + 8);
    if ( *(_BYTE *)(v5 + 193) == 1 )
    {
      v12(v16, (unsigned int)v50, v51, &v49, 0LL);
    }
    else
    {
      v11(v16, v51, &v49, 0LL);
    }
    if ( v15 )
    {
      if ( v13 == -1 )
      {
        v13 = KeGetPcr()->Prcb.Number;
      }
      v17 = (char *)Buffer + ndisPcwPerCpuDataStride * v13 + ndisPcwOffsetToPerCpuData;
      v18 = __rdtsc();
      *((_QWORD *)v17 + 13) += (((unsigned __int64)HIDWORD(v18) << 32) | (unsigned int)v18) - *((_QWORD *)v17 + 38);
      *((_QWORD *)v17 + 38) = 0LL;
    }
    if ( (v49 & 0x100000000LL) != 0 )
    {
      v31 = *(struct _NDIS_MINIPORT_BLOCK **)(v5 + 96);
      v32 = KeGetPcr()->Prcb.Number;
      v47 = byte_1401234C1;
      PcwDatapathEventMask = v31->PcwDatapathEventMask;
      if ( PcwDatapathEventMask || v31->PcwDatapathCycleMask )
      {
        v39 = v31->Reserved4.Buffer;
        if ( !v39 )
        {
          v39 = v31->Reserved4.Buffer;
        }
        if ( (PcwDatapathEventMask & 0x800000) != 0 )
        {
          v40 = (char *)v39 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
          ++*(_QWORD *)&v40[ndisPcwOffsetToPerCpuData + 288];
        }
      }
      v34 = KeAcquireSpinLockRaiseToDpc(&v31->Ref.SpinLock);
      RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v31->RefCountTracker;
      v44 = v34;
      if ( RefCountTracker )
      {
        NdisReferenceWithTag(RefCountTracker, 0x4Du);
        v34 = v44;
      }
      ++v31->Ref.ReferenceCount;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xDu,
          (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
          v31,
          v31->Ref.ReferenceCount);
        v34 = v44;
      }
      KeReleaseSpinLock(&v31->Ref.SpinLock, v34);
      if ( *(_BYTE *)(v5 + 193) )
      {
        v1 = v50;
      }
      v36 = *(_QWORD *)(v5 + 216) + 80LL * (v32 + ndisMaxNumberOfProcessors * v1);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v36 + 72));
      if ( (*(_DWORD *)(v36 + 68) & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 104));
        ndisDereferenceMiniport(v31, 0x4Du);
      }
      else
      {
        *(_QWORD *)(v36 + 32) = v57;
        *(_QWORD *)(v36 + 48) = v50;
        *(_QWORD *)(v36 + 56) = v51;
        *(_QWORD *)(v36 + 40) = v5;
        *(_DWORD *)(v36 + 64) = v32;
        *(_DWORD *)(v36 + 68) = 1;
        if ( v47 )
        {
          if ( HIBYTE(word_14013327C) )
          {
            ndisTraceQueueWorkItem();
          }
          *(_DWORD *)(v36 + 68) |= 2u;
          v37 = (char *)qword_140123500 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v37 + 2);
          v38 = (__int64 *)*((_QWORD *)v37 + 1);
          if ( (char *)*v38 != v37 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v36 = v37;
          *(_QWORD *)(v36 + 8) = v38;
          *v38 = v36;
          *((_QWORD *)v37 + 1) = v36;
          ++*((_DWORD *)v37 + 6);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v37 + 2);
          KeReleaseSemaphore((PRKSEMAPHORE)v37 + 1, 0, 1, 0);
          ndisQueuePeriodicReceivesTimer();
        }
        else
        {
          ExQueueWorkItem((PWORK_QUEUE_ITEM)v36, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
        }
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v36 + 72));
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 104), 0xFFFFFFFF) == 1 && *(_BYTE *)(v5 + 4) )
    {
      goto LABEL_25;
    }
  }
  if ( v45 )
  {
    v42 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(v53, 1, v42 - v52);
  }
  if ( !v7 && v46 != 2 )
  {
    KeLowerIrql(v46);
  }
  if ( Number != v8 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  v19 = *(_QWORD *)v54;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      *(_QWORD *)v54);
  }
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4432));
  v21 = *(_QWORD *)(v19 + 4896);
  v22 = v20;
  if ( v21 && v21 - 2 > 1 )
  {
    if ( v21 == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v21 + 2) <= 0x4Du )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v21, 0x4DuLL);
    }
    if ( *(_BYTE *)(v21 + 1) )
    {
      if ( *(_BYTE *)(v21 + 1) == 1 )
      {
        v29 = v21 + 4936;
        v30 = *(_DWORD *)(v21 + 4992);
        if ( v30 >> 17 < 0x3FFE && (unsigned __int16)v30 >> 1 == (v30 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v21 + 4936));
          *(_DWORD *)(v29 + 56) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v30 >> 1 == 0 && (v30 & 1) == 0 )
          {
LABEL_41:
            ndisReportRefcountImbalance(v21, 0x4Du);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v21 + 4936), 0);
        }
      }
    }
    else
    {
      v23 = *(_QWORD *)(v21 + 8);
      if ( v23 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= *(_BYTE *)(v21 + 3) )
          {
            goto LABEL_40;
          }
          v26 = (_BYTE *)(v23 + 2LL * i);
          if ( *v26 == 77 )
          {
            v27 = v26[1];
            if ( v27 )
            {
              break;
            }
          }
        }
        v26[1] = v27 - 1;
      }
      else
      {
LABEL_40:
        if ( !_bittestandreset((signed __int32 *)(v21 + 24), 0xDu) )
        {
          goto LABEL_41;
        }
      }
    }
  }
  v24 = *(_DWORD *)(v19 + 4440) - 1;
  *(_DWORD *)(v19 + 4440) = v24;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v43) = *(_DWORD *)(v19 + 4440);
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v19,
      v43);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 4432), v22);
  if ( !v24 )
  {
    v28 = *(_KEVENT **)(v19 + 1608);
    if ( v28 )
    {
      KeSetEvent(v28, 0, 0);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v19);
  }
}
