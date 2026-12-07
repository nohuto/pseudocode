/*
 * XREFs of NtfsIoPerfCollectReadWriteData
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMasterIrpAsyncCompletionRoutine
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *v5; // rbp
  __int64 Information; // r15
  int v7; // eax
  __int16 v8; // cx
  unsigned __int16 v9; // di
  __int64 v10; // r14
  char v11; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v13; // r9
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int16 v17; // r10
  unsigned __int16 j; // ax
  unsigned int LockArray_high; // eax
  unsigned __int64 v20; // rcx
  unsigned int v21; // r14d
  __m128i *v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // r12
  LARGE_INTEGER v25; // r14
  __int64 v26; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PMDL i; // rcx
  __int64 ByteCount; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  bool v32; // zf
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  int v36; // eax
  PVOID v37; // rcx
  __int64 v38; // r8
  LARGE_INTEGER v39; // r12
  LONGLONG v40; // r8
  unsigned __int64 v41; // kr18_8
  __int64 v42; // r9
  char v43; // al
  char v44; // r14
  __int64 v45; // [rsp+20h] [rbp-68h] BYREF
  PVOID Object; // [rsp+28h] [rbp-60h]
  unsigned __int64 v47; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int16 *v50; // [rsp+A8h] [rbp+20h]
  LARGE_INTEGER ByteOffset; // [rsp+A8h] [rbp+20h]

  v45 = 0LL;
  v5 = a2;
  if ( IoGetIoPriorityHint(a2) >= IoPriorityNormal )
  {
    Information = v5->IoStatus.Information;
    if ( !Information )
    {
      for ( i = v5->MdlAddress; i; Information += ByteCount )
      {
        ByteCount = i->ByteCount;
        i = i->Next;
      }
    }
    v7 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      v8 = 18;
    }
    else
    {
      v8 = 0;
      if ( (v7 & 0x10) != 0 )
      {
        v8 = 12;
      }
    }
    v9 = v8 + (v7 & 0xF);
    if ( v9 >= 0x14u )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    }
    if ( Information > 0 && v9 < 0x14u )
    {
      v10 = *(_QWORD *)(a3 + 80);
      if ( v10 > 23 )
      {
        v11 = 0;
        if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
        {
          goto LABEL_19;
        }
        v47 = ((unsigned __int64)v9 << 7) + *(_QWORD *)(a1 + 10504);
        v50 = *(unsigned __int16 **)(v47 + 16);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v13 = v50;
        v14 = PerformanceCounter.QuadPart - v10;
        v15 = *((_QWORD *)v50 + 4);
        if ( v15 <= 0 || v14 <= v15 )
        {
          v16 = v45;
LABEL_22:
          v17 = qword_1400989C0;
          for ( j = 0; j < (unsigned __int16)qword_1400989C0; ++j )
          {
            if ( v14 < IoPerfLatencyLevels[j] )
            {
              v17 = j;
              break;
            }
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v20 = v47;
          v21 = LockArray_high % *(_DWORD *)(v47 + 24);
          if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)v47 )
          {
            goto LABEL_19;
          }
          v22 = (__m128i *)(*((_DWORD *)v13 + 2) * (LockArray_high % *(_DWORD *)(v47 + 24)) + v17 * *v13 + *(_QWORD *)v47);
          *v22 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v14), _mm_loadu_si128(v22));
          v23 = (__int64 *)(*(_QWORD *)(v20 + 8) + ((unsigned __int64)v21 << 6));
          if ( v14 > *v23 )
          {
            *v23 = v14;
          }
          if ( v22 )
          {
            v22[1].m128i_i64[0] += Information;
          }
          if ( !v11 )
          {
            goto LABEL_19;
          }
          v24 = *(_QWORD *)(a3 + 88);
          v45 = 0LL;
          v25.QuadPart = 0LL;
          v26 = v16 / 1000000;
          if ( v5->CurrentLocation > v5->StackCount )
          {
            goto LABEL_19;
          }
          CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
          v47 = (unsigned __int64)CurrentStackLocation;
          Object = CurrentStackLocation->FileObject;
          switch ( CurrentStackLocation->MajorFunction )
          {
            case 0u:
            case 2u:
            case 9u:
            case 0x12u:
              ByteOffset.QuadPart = 0LL;
              Information = 0LL;
              goto LABEL_51;
            case 3u:
            case 4u:
              ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
LABEL_51:
              v36 = _InterlockedIncrement(&dword_140098AA8);
              if ( a1 == -9464 )
              {
                goto LABEL_52;
              }
              if ( !*(_QWORD *)(a1 + 9464) || *(_DWORD *)(a1 + 9504) >= 0x40u || v36 > 64 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 9472));
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 9488));
LABEL_52:
                _InterlockedDecrement(&dword_140098AA8);
                goto LABEL_19;
              }
              NtfsInitializeIrpContextInternal(v5, 1, 0, &v45);
              if ( !v45 )
              {
                goto LABEL_19;
              }
              NtfsSetIrpContextVcb(v45, a1);
              if ( *(_BYTE *)v47 == 2 )
              {
                v25 = v5->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
              }
              else if ( Object && *((_QWORD *)Object + 3) )
              {
                ObfReferenceObject(Object);
                v37 = Object;
                goto LABEL_59;
              }
              v37 = 0LL;
LABEL_59:
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
              v38 = v45;
              *(_QWORD *)(v45 + 104) = v37;
              *(_OWORD *)(v38 + 144) = 0LL;
              *(_OWORD *)(v38 + 160) = 0LL;
              *(_QWORD *)(v38 + 160) = NtfsIoPerfLogFileObjectInfo;
              *(_QWORD *)(v38 + 144) = 0LL;
              *(_QWORD *)(v38 + 168) = v38;
              *(LARGE_INTEGER *)(v38 + 568) = ByteOffset;
              *(_DWORD *)(v38 + 632) = 0;
              *(_QWORD *)(v38 + 600) = v9;
              *(_QWORD *)(v38 + 576) = v26;
              *(_QWORD *)(v38 + 584) = Information;
              *(_QWORD *)(v38 + 592) = 1LL;
              *(LARGE_INTEGER *)(v38 + 608) = v25;
              *(_QWORD *)(v38 + 624) = v24;
              ExQueueWorkItem((PWORK_QUEUE_ITEM)(v38 + 144), DelayedWorkQueue);
              goto LABEL_19;
            default:
              __int2c();
              goto LABEL_19;
          }
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( BYTE8(xmmword_140098360) && v10 < (__int64)xmmword_140098350 )
        {
LABEL_19:
          *(_QWORD *)(a3 + 80) = 21LL;
          return;
        }
        KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
        v39 = KeQueryPerformanceCounter(0LL);
        Object = (PVOID)KeQueryUnbiasedInterruptTime();
        v40 = 1000000 * (v39.QuadPart - (__int64)xmmword_140098350) / *((_QWORD *)&xmmword_140098350 + 1);
        v41 = (unsigned __int64)Object - qword_140098348;
        v42 = v40 - ((unsigned __int64)Object - qword_140098348) / 0xA;
        if ( v40 <= (__int64)(((unsigned __int64)Object - qword_140098348) / 0xA) )
        {
          v42 = v41 / 0xA - v40;
        }
        if ( v42 <= (__int64)(v41 / 0xA) / 10 )
        {
          v43 = 0;
          if ( v10 >= (__int64)xmmword_140098350 || !BYTE8(xmmword_140098360) )
          {
            v44 = 0;
            goto LABEL_74;
          }
        }
        else
        {
          v43 = 1;
        }
        v44 = 1;
LABEL_74:
        if ( v39.QuadPart - (__int64)xmmword_140098350 >= (__int64)xmmword_140098360 )
        {
          BYTE8(xmmword_140098360) = v43;
          qword_140098348 = (__int64)Object;
          *(LARGE_INTEGER *)&xmmword_140098350 = v39;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v44 )
        {
          goto LABEL_19;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4LL * v9));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4LL * v9));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4LL * v9));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
        v30 = qword_140098AA0;
        v11 = 1;
        v31 = 1000000000LL;
        if ( qword_140098AA0 )
        {
          if ( v14 <= (0x7FFFFFFFFFFFFFFFLL - qword_140098AA0 / 2) / 1000000000 )
          {
            goto LABEL_49;
          }
          do
          {
            if ( v31 <= 0 )
            {
              break;
            }
            v32 = v30 == 0;
            if ( v30 <= 0 )
            {
              goto LABEL_48;
            }
            v33 = (__int64)((unsigned __int128)(v31 * (__int128)0x6666666666666667LL) >> 64) >> 2;
            v31 = (v33 >> 63) + v33;
            v34 = (__int64)((unsigned __int128)(v30 * (__int128)0x6666666666666667LL) >> 64) >> 2;
            v30 = (v34 >> 63) + v34;
          }
          while ( v14 > (0x7FFFFFFFFFFFFFFFLL - v30 / 2) / v31 );
          v32 = v30 == 0;
LABEL_48:
          v5 = a2;
          if ( v32 )
          {
            v13 = v50;
            v16 = 0LL;
          }
          else
          {
LABEL_49:
            v35 = (v14 * v31 + v30 / 2) / v30;
            v13 = v50;
            v16 = v35;
          }
        }
        else
        {
          v13 = v50;
          v16 = 0LL;
        }
        goto LABEL_22;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
    }
  }
}
