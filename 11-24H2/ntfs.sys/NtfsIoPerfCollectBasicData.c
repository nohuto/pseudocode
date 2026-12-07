/*
 * XREFs of NtfsIoPerfCollectBasicData
 * Callers:
 *     NtfsAddAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsdClose
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfCollectBasicData(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _IRP *v5; // rbx
  __int64 v7; // rbp
  char v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // r13
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r9
  unsigned __int16 v16; // r8
  unsigned __int16 i; // dx
  unsigned int LockArray_high; // eax
  unsigned int v19; // edx
  __int64 v20; // r10
  __int64 *v21; // rax
  __int64 Length; // r12
  LARGE_INTEGER v23; // r13
  __int64 v24; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _QWORD *p_Type; // r14
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  bool v30; // zf
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r8
  LARGE_INTEGER ByteOffset; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  LARGE_INTEGER v36; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v38; // r8
  signed __int64 v39; // rdx
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  char v42; // al
  char v43; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  _IRP *v45; // [rsp+88h] [rbp+10h] BYREF
  __int64 v46; // [rsp+90h] [rbp+18h]

  v46 = a3;
  v45 = (_IRP *)a2;
  v5 = (_IRP *)a2;
  if ( !a2 && a4 != 29 || (v7 = a5, a5 <= 23) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoPerfCollectBasicData called with unexpected values.");
    return;
  }
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
  {
    return;
  }
  v9 = (unsigned __int16)a4;
  v10 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
  v11 = *(unsigned __int16 **)(v10 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = *((_QWORD *)v11 + 4);
  v14 = PerformanceCounter.QuadPart - v7;
  if ( v13 > 0 && v14 > v13 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( BYTE8(xmmword_140098360) && v7 < (__int64)xmmword_140098350 )
    {
      return;
    }
    KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
    v36 = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v38 = 1000000 * (v36.QuadPart - (__int64)xmmword_140098350) / *((_QWORD *)&xmmword_140098350 + 1);
    v39 = (UnbiasedInterruptTime - qword_140098348) / 0xA;
    v40 = v38 - v39;
    if ( v38 <= v39 )
    {
      v40 = (UnbiasedInterruptTime - qword_140098348) / 0xA - v38;
    }
    v41 = (__int64)((unsigned __int128)(v39 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    if ( v40 <= (__int64)((v41 >> 63) + v41) )
    {
      v42 = 0;
      if ( v7 >= (__int64)xmmword_140098350 || !BYTE8(xmmword_140098360) )
      {
        v43 = 0;
        goto LABEL_61;
      }
    }
    else
    {
      v42 = 1;
    }
    v43 = 1;
LABEL_61:
    if ( v36.QuadPart - (__int64)xmmword_140098350 >= (__int64)xmmword_140098360 )
    {
      BYTE8(xmmword_140098360) = v42;
      *(LARGE_INTEGER *)&xmmword_140098350 = v36;
      qword_140098348 = UnbiasedInterruptTime;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v43 )
    {
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
    v28 = qword_140098AA0;
    v8 = 1;
    v29 = 1000000000LL;
    if ( qword_140098AA0 )
    {
      if ( v14 <= (0x7FFFFFFFFFFFFFFFLL - qword_140098AA0 / 2) / 1000000000 )
      {
        goto LABEL_36;
      }
      do
      {
        if ( v29 <= 0 )
        {
          break;
        }
        v30 = v28 == 0;
        if ( v28 <= 0 )
        {
          goto LABEL_35;
        }
        v31 = (__int64)((unsigned __int128)(v29 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v29 = (v31 >> 63) + v31;
        v32 = (__int64)((unsigned __int128)(v28 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v28 = (v32 >> 63) + v32;
      }
      while ( v14 > (0x7FFFFFFFFFFFFFFFLL - v28 / 2) / v29 );
      v30 = v28 == 0;
LABEL_35:
      v5 = v45;
      if ( v30 )
      {
        v15 = 0LL;
      }
      else
      {
LABEL_36:
        v15 = (v14 * v29 + v28 / 2) / v28;
      }
    }
    else
    {
      v15 = 0LL;
    }
    goto LABEL_11;
  }
  v15 = 0LL;
LABEL_11:
  v16 = qword_1400989C0;
  for ( i = 0; i < (unsigned __int16)qword_1400989C0; ++i )
  {
    if ( v14 < IoPerfLatencyLevels[i] )
    {
      v16 = i;
      break;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = LockArray_high % *(_DWORD *)(v10 + 24);
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v10 )
  {
    v20 = *((_DWORD *)v11 + 2) * (LockArray_high % *(_DWORD *)(v10 + 24)) + v16 * *v11;
    *(__m128i *)(*(_QWORD *)v10 + v20) = _mm_add_epi64(
                                           _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v14),
                                           _mm_loadu_si128((const __m128i *)(*(_QWORD *)v10 + v20)));
    v21 = (__int64 *)(*(_QWORD *)(v10 + 8) + ((unsigned __int64)v19 << 6));
    if ( v14 > *v21 )
    {
      *v21 = v14;
    }
    if ( v8 )
    {
      v45 = 0LL;
      Length = 0LL;
      v23.QuadPart = 0LL;
      v24 = v15 / 1000000;
      if ( v5 )
      {
        if ( v5->CurrentLocation <= v5->StackCount )
        {
          CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
          p_Type = &CurrentStackLocation->FileObject->Type;
          if ( (_DWORD)v9 == 29 )
          {
LABEL_24:
            v27 = _InterlockedIncrement(&dword_140098AA8);
            if ( a1 == -9464 )
            {
LABEL_25:
              _InterlockedDecrement(&dword_140098AA8);
              return;
            }
            if ( !*(_QWORD *)(a1 + 9464) || *(_DWORD *)(a1 + 9504) >= 0x40u || v27 > 64 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9472));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9488));
              goto LABEL_25;
            }
            NtfsInitializeIrpContextInternal(v5, 1, 0, (__int64 *)&v45);
            if ( !v45 )
            {
              return;
            }
            NtfsSetIrpContextVcb((__int64)v45, a1);
            if ( CurrentStackLocation->MajorFunction == 2 )
            {
              ByteOffset = v5->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
            }
            else
            {
              if ( p_Type && p_Type[3] )
              {
                ObfReferenceObject(p_Type);
                ByteOffset.QuadPart = 0LL;
                goto LABEL_44;
              }
              ByteOffset.QuadPart = 0LL;
            }
            p_Type = 0LL;
LABEL_44:
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
            v34 = (__int64)v45;
            v45->CancelRoutine = (PDRIVER_CANCEL)p_Type;
            *(_OWORD *)(v34 + 144) = 0LL;
            *(_OWORD *)(v34 + 160) = 0LL;
            *(_QWORD *)(v34 + 160) = NtfsIoPerfLogFileObjectInfo;
            v35 = v46;
            *(_QWORD *)(v34 + 168) = v34;
            *(_QWORD *)(v34 + 144) = 0LL;
            *(LARGE_INTEGER *)(v34 + 608) = ByteOffset;
            *(_QWORD *)(v34 + 624) = v35;
            *(LARGE_INTEGER *)(v34 + 568) = v23;
            *(_QWORD *)(v34 + 576) = v24;
            *(_QWORD *)(v34 + 584) = Length;
            *(_QWORD *)(v34 + 592) = 1LL;
            *(_QWORD *)(v34 + 600) = v9;
            *(_DWORD *)(v34 + 632) = 0;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(v34 + 144), DelayedWorkQueue);
            return;
          }
          switch ( CurrentStackLocation->MajorFunction )
          {
            case 0u:
            case 2u:
            case 9u:
            case 0x12u:
              goto LABEL_24;
            case 3u:
            case 4u:
              v23 = CurrentStackLocation->Parameters.Read.ByteOffset;
              Length = CurrentStackLocation->Parameters.Read.Length;
              goto LABEL_24;
            default:
              __int2c();
              break;
          }
        }
      }
    }
  }
}
