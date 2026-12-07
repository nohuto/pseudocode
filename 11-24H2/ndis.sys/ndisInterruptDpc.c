/*
 * XREFs of ndisInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ndisQueueDpcWorkItem
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisInterruptDpc(_KDPC *Dpc, char *DeferredContext, __int64 SystemArgument1, __int64 SystemArgument2)
{
  __int64 v5; // r9
  int PcwDatapathCycleMask; // edi
  unsigned int Number; // r10d
  int v10; // r11d
  __int64 v11; // rdi
  unsigned int v12; // ebp
  char v13; // r14
  int v14; // eax
  KIRQL v15; // al
  struct _NDIS_REFCOUNT_BLOCK *v16; // rcx
  KIRQL v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  _KDPC *v20; // rcx
  char *v21; // rdi
  __int64 *v22; // rax
  KIRQL v23; // al
  ULONG_PTR v24; // r9
  KIRQL v25; // r14
  NTSTATUS v26; // ecx
  ULONG v27; // eax
  struct _NDIS_MINIPORT_BLOCK *v28; // r14
  wchar_t *Buffer; // r13
  void (__fastcall *v30)(_QWORD, _QWORD, _QWORD, _QWORD); // r11
  unsigned int v31; // ebx
  void (__fastcall *v32)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r10
  char v33; // r15
  unsigned int v34; // ecx
  int v35; // edi
  __int64 v36; // rcx
  char *v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  LARGE_INTEGER v41; // rdx
  _KDPC *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // r8
  int v50; // ebp
  unsigned __int8 i; // cl
  _BYTE *v52; // rdx
  char v53; // al
  _KEVENT *v54; // rcx
  ULONG_PTR v55; // rbp
  unsigned int v56; // r8d
  __int64 Clock; // rax
  __int64 v58; // [rsp+30h] [rbp-98h]
  __int64 v59; // [rsp+40h] [rbp-88h] BYREF
  __int64 v60; // [rsp+48h] [rbp-80h]
  _KDPC *v61; // [rsp+50h] [rbp-78h]
  __int64 v62; // [rsp+58h] [rbp-70h]
  void (__fastcall *v63)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+60h] [rbp-68h]
  void (__fastcall *v64)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-60h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+70h] [rbp-58h] BYREF

  v60 = SystemArgument2;
  v5 = *((_QWORD *)DeferredContext + 12);
  LOBYTE(PcwDatapathCycleMask) = 0;
  v61 = Dpc;
  Number = -1;
  v10 = *(_DWORD *)(v5 + 48);
  if ( v10 || *(_DWORD *)(v5 + 80) )
  {
    v44 = *(_QWORD *)(v5 + 40);
    if ( !v44 )
    {
      v44 = *(_QWORD *)(v5 + 40);
    }
    if ( (*(_DWORD *)(v5 + 80) & 0x1000) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      v45 = v44 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
      v46 = __rdtsc();
      *(_QWORD *)(v45 + 280) += (((unsigned __int64)HIDWORD(v46) << 32) | (unsigned int)v46) - *(_QWORD *)(v45 + 400);
      *(_QWORD *)(v45 + 400) = 0LL;
    }
    if ( (v10 & 1) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v44 + ndisPcwPerCpuDataStride * Number);
    }
  }
  if ( dword_1401204C4 != -1
    && (*(_BYTE *)(v5 + 32) > 6u || *(_BYTE *)(v5 + 32) == 6 && *(_BYTE *)(v5 + 33) >= 0x14u)
    && ((*(_DWORD *)(v5 + 120) & 0x80u) != 0 || (*(_DWORD *)(v5 + 124) & 0x400000) == 0)
    || (memset(&WatchdogInformation, 0, sizeof(WatchdogInformation)),
        v26 = KeQueryDpcWatchdogInformation(&WatchdogInformation),
        v27 = 30 * (WatchdogInformation.DpcWatchdogLimit / 0x64),
        v26 >= 0)
    && v27
    && WatchdogInformation.DpcWatchdogCount < v27 )
  {
    v11 = *((_QWORD *)DeferredContext + 12);
    v12 = KeGetPcr()->Prcb.Number;
    v13 = byte_1401204C1;
    v14 = *(_DWORD *)(v11 + 48);
    if ( v14 || *(_DWORD *)(v11 + 80) )
    {
      v47 = *(_QWORD *)(v11 + 40);
      if ( !v47 )
      {
        v47 = *(_QWORD *)(v11 + 40);
      }
      if ( (v14 & 0x800000) != 0 )
      {
        v48 = v47 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
        ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v48 + 288);
      }
    }
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 4432));
    v16 = *(struct _NDIS_REFCOUNT_BLOCK **)(v11 + 4896);
    v17 = v15;
    if ( v16 )
    {
      NdisReferenceWithTag(v16, 0x4Du);
    }
    ++*(_DWORD *)(v11 + 4440);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xDu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v11,
        *(_DWORD *)(v11 + 4440));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 4432), v17);
    v18 = 0;
    if ( DeferredContext[193] )
    {
      v18 = SystemArgument1;
    }
    v19 = *((_QWORD *)DeferredContext + 27) + 80LL * (v12 + ndisMaxNumberOfProcessors * v18);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 72));
    if ( (*(_DWORD *)(v19 + 68) & 1) == 0 )
    {
      v20 = v61;
      *(_DWORD *)(v19 + 64) = v12;
      *(_DWORD *)(v19 + 68) = 1;
      *(_QWORD *)(v19 + 32) = v20;
      *(_QWORD *)(v19 + 40) = DeferredContext;
      *(_QWORD *)(v19 + 48) = SystemArgument1;
      *(_QWORD *)(v19 + 56) = SystemArgument2;
      if ( v13 )
      {
        if ( HIBYTE(word_1401220DC) )
        {
          ndisTraceQueueWorkItem();
        }
        *(_DWORD *)(v19 + 68) |= 2u;
        v21 = (char *)qword_140120500 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 2);
        v22 = (__int64 *)*((_QWORD *)v21 + 1);
        if ( (char *)*v22 != v21 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v19 = v21;
        *(_QWORD *)(v19 + 8) = v22;
        *v22 = v19;
        *((_QWORD *)v21 + 1) = v19;
        ++*((_DWORD *)v21 + 6);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21 + 2);
        KeReleaseSemaphore((PRKSEMAPHORE)v21 + 1, 0, 1, 0);
        LODWORD(v40) = KeGetPcr()->Prcb.Number;
        if ( !_InterlockedExchange((volatile __int32 *)qword_1401204F8 + v40, 1) )
        {
          v41.QuadPart = -1LL;
          v42 = (_KDPC *)((char *)qword_1401204F0 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
          HIDWORD(v43) = DueTime.HighPart;
          if ( DueTime.QuadPart )
          {
            v41 = DueTime;
          }
          LODWORD(v43) = KeGetPcr()->Prcb.Number;
          KeSetTimer((PKTIMER)qword_1401204F0 + 2 * v43, v41, v42);
        }
      }
      else
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)v19, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
      }
LABEL_60:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 72));
      return;
    }
    _InterlockedDecrement((volatile signed __int32 *)DeferredContext + 26);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v11);
    }
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 4432));
    v24 = *(_QWORD *)(v11 + 4896);
    v25 = v23;
    if ( v24 && v24 - 2 > 1 )
    {
      if ( v24 == 1 )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v24 + 2) <= 0x4Du )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 2uLL, v24, 0x4DuLL);
      }
      if ( *(_BYTE *)(v24 + 1) )
      {
        if ( *(_BYTE *)(v24 + 1) == 1 )
        {
          v55 = v24 + 4936;
          v56 = *(_DWORD *)(v24 + 4992);
          if ( v56 >> 17 < 0x3FFE && (unsigned __int16)v56 >> 1 == (v56 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v24 + 4936));
            *(_DWORD *)(v55 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v56 >> 1 == 0 && (v56 & 1) == 0 )
            {
LABEL_77:
              KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v24, 0x4DuLL);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v24 + 4936), 0);
          }
        }
      }
      else
      {
        v49 = *(_QWORD *)(v24 + 8);
        if ( v49 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_BYTE *)(v24 + 3) )
            {
              goto LABEL_76;
            }
            v52 = (_BYTE *)(v49 + 2LL * i);
            if ( *v52 == 77 )
            {
              v53 = v52[1];
              if ( v53 )
              {
                break;
              }
            }
          }
          v52[1] = v53 - 1;
        }
        else
        {
LABEL_76:
          if ( !_bittestandreset((signed __int32 *)(v24 + 24), 0xDu) )
          {
            goto LABEL_77;
          }
        }
      }
    }
    v50 = *(_DWORD *)(v11 + 4440) - 1;
    *(_DWORD *)(v11 + 4440) = v50;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v58) = *(_DWORD *)(v11 + 4440);
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v11,
        v58);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 4432), v25);
    if ( !v50 )
    {
      v54 = *(_KEVENT **)(v11 + 1608);
      if ( v54 )
      {
        KeSetEvent(v54, 0, 0);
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
        v11);
    }
    goto LABEL_60;
  }
  v28 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)DeferredContext + 12);
  Buffer = 0LL;
  v30 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)DeferredContext + 3);
  v31 = -1;
  v32 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)DeferredContext + 23);
  v59 = 0LL;
  v64 = v30;
  v63 = v32;
  v62 = 0LL;
  if ( v28->PcwDatapathEventMask || v28->PcwDatapathCycleMask )
  {
    Buffer = v28->Reserved4.Buffer;
    PcwDatapathCycleMask = v28->PcwDatapathCycleMask;
    if ( !Buffer )
    {
      Buffer = v28->Reserved4.Buffer;
    }
  }
  if ( HIBYTE(dword_1401220D8) )
  {
    v33 = 1;
    ndisTraceDpcStart(v28, 1);
    Clock = WmiGetClock(0LL, 0LL);
    v32 = v63;
    v30 = v64;
    v62 = Clock;
  }
  else
  {
    v33 = 0;
  }
  if ( DeferredContext[4] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 26, 0xFFFFFFFF) == 1 )
    {
LABEL_53:
      KeSetEvent((PRKEVENT)(DeferredContext + 128), 0, 0);
    }
  }
  else
  {
    if ( byte_1401204C1 )
    {
      if ( dword_1401204CC )
      {
        v34 = dword_1401204C4;
      }
      else
      {
        v34 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)v28->PeriodicReceivesNblCountIndex
                                                            + (KeGetPcr()->Prcb.Number << 12))];
        if ( dword_1401204C4 < v34 )
        {
          v34 = dword_1401204C4;
        }
      }
    }
    else
    {
      v34 = -1;
    }
    LODWORD(v59) = v34;
    v35 = PcwDatapathCycleMask & 1;
    if ( v35 )
    {
      v31 = KeGetPcr()->Prcb.Number;
      *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * v31 + ndisPcwOffsetToPerCpuData + 304) = __rdtsc();
    }
    v36 = *((_QWORD *)DeferredContext + 1);
    if ( DeferredContext[193] == 1 )
    {
      v32(v36, (unsigned int)SystemArgument1, v60, &v59, 0LL);
    }
    else
    {
      v30(v36, v60, &v59, 0LL);
    }
    if ( v35 )
    {
      if ( v31 == -1 )
      {
        v31 = KeGetPcr()->Prcb.Number;
      }
      v37 = (char *)Buffer + ndisPcwPerCpuDataStride * v31 + ndisPcwOffsetToPerCpuData;
      v38 = __rdtsc();
      *((_QWORD *)v37 + 13) += (((unsigned __int64)HIDWORD(v38) << 32) | (unsigned int)v38) - *((_QWORD *)v37 + 38);
      *((_QWORD *)v37 + 38) = 0LL;
    }
    if ( (v59 & 0x100000000LL) != 0 )
    {
      ndisQueueDpcWorkItem((__int64)v61, (__int64)DeferredContext, SystemArgument1, v60, byte_1401204C1);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 26, 0xFFFFFFFF) == 1
           && DeferredContext[4] )
    {
      goto LABEL_53;
    }
  }
  if ( v33 )
  {
    v39 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(v28, 1, v39 - v62);
  }
}
