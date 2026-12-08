/*
 * XREFs of RaidUnitSubmitIrpRequest
 * Callers:
 *     RaAcquirePowerRefWorkRoutine
 *     RaidUnitCompleteIrpRequest
 *     RaUnitIoIrp
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgLogRequest
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitCompleteIrpRequest
 *     RaUnitAttributedIoQueued
 *     RaUnitFillIrpData
 *     StorEtwIORequestDispatch
 */

void __fastcall RaidUnitSubmitIrpRequest(__int64 a1, _IRP *a2, char a3)
{
  int Status; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v7; // rax
  bool v8; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG64 v10; // rax
  _IO_STACK_LOCATION *v11; // rcx
  int MajorFunction; // edx
  _MDL *MdlAddress; // r9
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, _MDL *, _QWORD); // rax
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  void (__fastcall *v24)(__int64, _MDL *, __int64); // rax
  unsigned int Length; // r14d
  BOOLEAN v26; // dl
  KIRQL v27; // al
  __int64 v28; // rdx
  KIRQL v29; // r12
  int v30; // eax
  __int64 v31; // rcx
  _LIST_ENTRY *p_ListEntry; // rdi
  __int64 v33; // rax
  _LIST_ENTRY *v34; // rcx
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-69h] BYREF
  PVOID IoAttributionHandle; // [rsp+48h] [rbp-61h] BYREF
  __int64 v37[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v38; // [rsp+60h] [rbp-49h]
  __int128 v39; // [rsp+70h] [rbp-39h]
  __int128 v40; // [rsp+80h] [rbp-29h]
  __int128 v41; // [rsp+90h] [rbp-19h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+A0h] [rbp-9h] BYREF

  Status = a2->IoStatus.Status;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v37[1] = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  QpcTimeStamp = 0LL;
  IoAttributionHandle = 0LL;
  v41 = 0LL;
  if ( Status >= 0 || a3 )
  {
LABEL_2:
    DWORD1(v41) = 4;
    v37[0] = (__int64)&v41;
    LOWORD(v41) = 1;
    RaUnitFillIrpData((__int64)a2, v37);
    v7 = *((_QWORD *)&v38 + 1);
    **((_OWORD **)&v38 + 1) = 0LL;
    *(_OWORD *)(v7 + 16) = 0LL;
    if ( a2->IoStatus.Information )
    {
      goto LABEL_16;
    }
    if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
    {
      v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      v11 = a2->Tail.Overlay.CurrentStackLocation;
      memset(&AttributionInformation.Flags, 0, 20);
      QpcTimeStamp = v10;
      AttributionInformation.Version = 1;
      MajorFunction = v11->MajorFunction;
      AttributionInformation.CurrentTime = v10;
      AttributionInformation.Flags.AllFlags = MajorFunction | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFF00 | 0x100;
      IoRecordIoAttribution(IoAttributionHandle, &AttributionInformation);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12LL));
      PerformanceCounter.QuadPart = QpcTimeStamp;
LABEL_13:
      *((_DWORD *)&a2->Tail.CompletionKey + 12) = PerformanceCounter.LowPart;
      v8 = StorEtwLoggingEnabled == 0;
      *((_DWORD *)&a2->Tail.CompletionKey + 13) = PerformanceCounter.HighPart;
      if ( !v8
        && ((byte_140176521 & 8) != 0
         || (byte_140176521 & 0x10) != 0
         || (byte_140176521 & 2) != 0
         || (byte_140176521 & 4) != 0)
        && (unsigned __int8)(CurrentStackLocation->MajorFunction - 3) <= 1u )
      {
        StorEtwIORequestDispatch(a2);
      }
      if ( (qword_140175460 & 0x2000) != 0 )
      {
        DbgLogRequest(
          *(_QWORD *)(a1 + 24),
          49,
          (__int64)a2,
          (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
          0LL,
          0LL,
          QpcTimeStamp);
      }
LABEL_16:
      if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2232));
        v20 = -1073740534;
        goto LABEL_43;
      }
      if ( RaidIsUnitControlSupported(a1, 30) )
      {
        if ( CurrentStackLocation->MajorFunction == 3 )
        {
          MdlAddress = a2->MdlAddress;
          v21 = (__int64 *)(*(_QWORD *)(a1 + 24) + 880LL);
          if ( !MdlAddress )
          {
            goto LABEL_27;
          }
          if ( *(_QWORD *)(a1 + 24) == -880LL )
          {
            goto LABEL_27;
          }
          v22 = *v21;
          if ( !*v21 )
          {
            goto LABEL_27;
          }
          v23 = *(_QWORD *)(v22 + 8);
          if ( !v23 )
          {
            goto LABEL_27;
          }
          if ( *(int *)(*(_QWORD *)(a1 + 24) + 908LL) >= 3 )
          {
            v24 = *(void (__fastcall **)(__int64, _MDL *, __int64))(v23 + 240);
            if ( v24 )
            {
              LOBYTE(v23) = 1;
              v24(v22, a2->MdlAddress, v23);
              goto LABEL_27;
            }
          }
          v26 = 1;
LABEL_66:
          KeFlushIoBuffers(MdlAddress, v26, 1u);
LABEL_27:
          v18 = *(_DWORD **)(a1 + 24);
          if ( *v18 == 1094997074 )
          {
            v19 = (__int64)(v18 + 94);
          }
          else if ( *v18 == 1314275652 )
          {
            v19 = (__int64)(v18 + 42);
          }
          else
          {
            v19 = 0LL;
          }
          v20 = RaCallMiniportUnitControl(v19, 30LL, (__int64)v37);
          if ( !v20 )
          {
            return;
          }
LABEL_43:
          a2->IoStatus.Status = v20;
          a2->IoStatus.Information = 0LL;
          RaidUnitCompleteIrpRequest(a2, Status);
          return;
        }
        if ( CurrentStackLocation->MajorFunction == 4 )
        {
          MdlAddress = a2->MdlAddress;
          v14 = (__int64 *)(*(_QWORD *)(a1 + 24) + 880LL);
          if ( !MdlAddress )
          {
            goto LABEL_27;
          }
          if ( *(_QWORD *)(a1 + 24) == -880LL )
          {
            goto LABEL_27;
          }
          v15 = *v14;
          if ( !*v14 )
          {
            goto LABEL_27;
          }
          v16 = *(_QWORD *)(v15 + 8);
          if ( !v16 )
          {
            goto LABEL_27;
          }
          if ( *(int *)(*(_QWORD *)(a1 + 24) + 908LL) >= 3 )
          {
            v17 = *(void (__fastcall **)(__int64, _MDL *, _QWORD))(v16 + 240);
            if ( v17 )
            {
              v17(v15, a2->MdlAddress, 0LL);
              goto LABEL_27;
            }
          }
          v26 = 0;
          goto LABEL_66;
        }
      }
      v20 = -1073741637;
      goto LABEL_43;
    }
    if ( StorEtwLoggingEnabled )
    {
      v8 = UseQPCTime == 0;
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
        PerformanceCounter.QuadPart = 0LL;
        goto LABEL_12;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_11;
      }
      v8 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    if ( !v8 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_12:
      QpcTimeStamp = PerformanceCounter.QuadPart;
      goto LABEL_13;
    }
LABEL_11:
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_12;
  }
  Length = 0;
  if ( (unsigned __int8)(CurrentStackLocation->MajorFunction - 3) <= 1u )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
  }
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
  v28 = *(_QWORD *)(a1 + 32);
  v29 = v27;
  if ( *(_QWORD *)(v28 + 48) == v28 + 48 )
  {
    v30 = *(_DWORD *)(v28 + 4);
    if ( v30 < 8 && *(int *)(v28 + 8) < 0x40000 )
    {
      *(_DWORD *)(v28 + 4) = v30 + 1;
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL) += Length;
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v29);
      goto LABEL_2;
    }
  }
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    RaUnitAttributedIoQueued(v31, (__int64)a2, IoAttributionHandle);
  }
  p_ListEntry = &a2->Tail.Overlay.ListEntry;
  v33 = *(_QWORD *)(a1 + 32) + 48LL;
  v34 = *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 32) + 56LL);
  if ( v34->Flink != (_LIST_ENTRY *)v33 )
  {
    __fastfail(3u);
  }
  p_ListEntry->Blink = v34;
  p_ListEntry->Flink = (_LIST_ENTRY *)v33;
  v34->Flink = p_ListEntry;
  *(_QWORD *)(v33 + 8) = p_ListEntry;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v29);
}
