/*
 * XREFs of ndisQueueDpcWorkItem
 * Callers:
 *     ndisInterruptDpc
 * Callees:
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisQueueDpcWorkItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  unsigned int Number; // r15d
  int v11; // eax
  KIRQL v12; // al
  struct _NDIS_REFCOUNT_BLOCK *v13; // rcx
  KIRQL v14; // bl
  int v15; // eax
  __int64 v16; // rbx
  char *v17; // rdi
  __int64 *v18; // rax
  KIRQL v19; // al
  ULONG_PTR v20; // r9
  KIRQL v21; // bp
  __int64 v22; // rax
  LARGE_INTEGER v23; // rdx
  _KDPC *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  int v28; // ebx
  unsigned __int8 i; // cl
  _BYTE *v30; // rdx
  char v31; // al
  _KEVENT *v32; // rcx
  ULONG_PTR v33; // rbx
  unsigned int v34; // edx
  int v35; // ecx
  __int64 v36; // [rsp+30h] [rbp-38h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 96);
  Number = KeGetPcr()->Prcb.Number;
  v11 = *(_DWORD *)(v5 + 48);
  if ( v11 || *(_DWORD *)(v5 + 80) )
  {
    v25 = *(_QWORD *)(v5 + 40);
    if ( !v25 )
    {
      v25 = *(_QWORD *)(v5 + 40);
    }
    if ( (v11 & 0x800000) != 0 )
    {
      v26 = v25 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v26 + 288);
    }
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4432));
  v13 = *(struct _NDIS_REFCOUNT_BLOCK **)(v5 + 4896);
  v14 = v12;
  if ( v13 )
  {
    NdisReferenceWithTag(v13, 0x4Du);
  }
  ++*(_DWORD *)(v5 + 4440);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v5,
      *(_DWORD *)(v5 + 4440));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 4432), v14);
  v15 = a3;
  if ( !*(_BYTE *)(a2 + 193) )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)(a2 + 216) + 80LL * (Number + ndisMaxNumberOfProcessors * v15);
  SpinLock = (KSPIN_LOCK *)(v16 + 72);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 72));
  if ( (*(_DWORD *)(v16 + 68) & 1) == 0 )
  {
    *(_DWORD *)(v16 + 68) = 1;
    *(_QWORD *)(v16 + 32) = a1;
    *(_QWORD *)(v16 + 40) = a2;
    *(_QWORD *)(v16 + 48) = a3;
    *(_QWORD *)(v16 + 56) = a4;
    *(_DWORD *)(v16 + 64) = Number;
    if ( a5 )
    {
      if ( HIBYTE(word_1401220DC) )
      {
        ndisTraceQueueWorkItem();
      }
      *(_DWORD *)(v16 + 68) |= 2u;
      v17 = (char *)qword_140120500 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17 + 2);
      v18 = (__int64 *)*((_QWORD *)v17 + 1);
      if ( (char *)*v18 != v17 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v16 = v17;
      *(_QWORD *)(v16 + 8) = v18;
      *v18 = v16;
      *((_QWORD *)v17 + 1) = v16;
      ++*((_DWORD *)v17 + 6);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17 + 2);
      KeReleaseSemaphore((PRKSEMAPHORE)v17 + 1, 0, 1, 0);
      LODWORD(v22) = KeGetPcr()->Prcb.Number;
      if ( !_InterlockedExchange((volatile __int32 *)qword_1401204F8 + v22, 1) )
      {
        v23.QuadPart = -1LL;
        v24 = (_KDPC *)((char *)qword_1401204F0 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
        if ( DueTime.QuadPart )
        {
          v23 = DueTime;
        }
        KeSetTimer((PKTIMER)qword_1401204F0 + 2 * (unsigned __int64)KeGetPcr()->Prcb.Number, v23, v24);
      }
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v16, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
    }
    goto LABEL_26;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v5);
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4432));
  v20 = *(_QWORD *)(v5 + 4896);
  v21 = v19;
  if ( v20 && v20 - 2 > 1 )
  {
    if ( v20 == 1 )
    {
      KeBugCheckEx(0x7Cu, 0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v20 + 2) <= 0x4Du )
    {
      KeBugCheckEx(0x7Cu, 0x1EuLL, 2uLL, v20, 0x4DuLL);
    }
    if ( *(_BYTE *)(v20 + 1) )
    {
      if ( *(_BYTE *)(v20 + 1) == 1 )
      {
        v33 = v20 + 4936;
        v34 = *(_DWORD *)(v20 + 4992);
        v35 = (unsigned __int16)v34 >> 1;
        if ( v34 >> 17 < 0x3FFE && v35 == (v34 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v20 + 4936));
          *(_DWORD *)(v33 + 56) &= 0x10001u;
        }
        else
        {
          if ( v35 == 0 && (v34 & 1) == 0 )
          {
LABEL_34:
            KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v20, 0x4DuLL);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v20 + 4936), 0);
        }
      }
    }
    else
    {
      v27 = *(_QWORD *)(v20 + 8);
      if ( v27 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= *(_BYTE *)(v20 + 3) )
          {
            goto LABEL_33;
          }
          v30 = (_BYTE *)(v27 + 2LL * i);
          if ( *v30 == 77 )
          {
            v31 = v30[1];
            if ( v31 )
            {
              break;
            }
          }
        }
        v30[1] = v31 - 1;
      }
      else
      {
LABEL_33:
        if ( !_bittestandreset((signed __int32 *)(v20 + 24), 0xDu) )
        {
          goto LABEL_34;
        }
      }
    }
  }
  v28 = *(_DWORD *)(v5 + 4440) - 1;
  *(_DWORD *)(v5 + 4440) = v28;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = *(_DWORD *)(v5 + 4440);
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v5,
      v36);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 4432), v21);
  if ( !v28 )
  {
    v32 = *(_KEVENT **)(v5 + 1608);
    if ( v32 )
    {
      KeSetEvent(v32, 0, 0);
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
      v5);
  }
LABEL_26:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
