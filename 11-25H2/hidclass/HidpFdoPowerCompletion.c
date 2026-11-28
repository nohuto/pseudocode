/*
 * XREFs of HidpFdoPowerCompletion @ 0x180002ED0
 * Callers:
 *     <none>
 * Callees:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x1800175C4 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3)
{
  int Status; // r14d
  $E73EB7E37E825BECCC752E8E6913EA3D *v4; // rsi
  char v6; // di
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v8; // rbx
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v11; // rax
  int v12; // edx
  int v13; // r8d
  void *v15; // rdx
  unsigned int LowPart; // ecx
  __int64 v17; // rdx
  int v18; // edx

  Status = a2->IoStatus.Status;
  v4 = &a2->Tail.Overlay.64;
  v6 = 1;
  if ( a2->PendingReturned )
    v4->CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    a3 = *(_QWORD *)(a3 + 96);
  CurrentStackLocation = v4->CurrentStackLocation;
  v8 = a3 + 32;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( Status >= 0 )
    {
      if ( MinorFunction != 2 )
        return (unsigned int)Status;
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
        {
          if ( *(_DWORD *)(a3 + 396) != 1 )
          {
            v11 = *(_QWORD *)(a3 + 40);
            *(_DWORD *)(a3 + 396) = 1;
            if ( !*(_BYTE *)(v11 + 296) && !*(_BYTE *)(a3 + 444) )
              HidpStartAllPingPongs(a3 + 32, 1LL);
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 640), a2, 0x20u);
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 5u )
          {
            v13 = 0;
            LOBYTE(v12) = 0;
          }
          else
          {
            LOBYTE(v12) = 1;
            v13 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v6 = 0;
          }
          if ( (_BYTE)v12 || v6 )
          {
            LOBYTE(v13) = v6;
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->AttachedDevice,
              v12,
              v13,
              *(_QWORD *)(v8 + 672),
              5,
              9,
              39,
              (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
              *(_QWORD *)v8);
          }
        }
        return (unsigned int)Status;
      }
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *(_DWORD *)(a3 + 392) = LowPart;
      if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(a3 + 40) + 297LL) )
      {
        Status = -1073741802;
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        *(_QWORD *)(a3 + 536) = a2;
        if ( LowPart != 1 )
        {
          v17 = 2027LL;
LABEL_34:
          HIDSM_AddHidsmEvent(v8, v17);
          return (unsigned int)Status;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 536) = MmBadPointer;
        PoStartNextPowerIrp(a2);
        Status = 0;
      }
      v17 = 2026LL;
      goto LABEL_34;
    }
    v15 = &WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids;
    if ( MinorFunction == 2
      && CurrentStackLocation->Parameters.Create.Options == 1
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 672), a2, 0x20u);
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(a3) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        LOBYTE(a3) = 0;
      }
      if ( (_BYTE)v18 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          a3,
          *(_QWORD *)(v8 + 672),
          5,
          9,
          40,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)v8);
      v15 = &WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids;
    }
    if ( Status != -1073741536 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = v6;
        LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qqcd(
          WPP_GLOBAL_Control->AttachedDevice,
          (_DWORD)v15,
          a3,
          *(_QWORD *)(v8 + 672),
          3,
          9,
          41,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)v8,
          (char)a2,
          CurrentStackLocation->MinorFunction,
          a2->IoStatus.Status);
      }
    }
  }
  else
  {
    if ( Status >= 0 && PoGetSystemWake(a2) )
      *(_BYTE *)(v8 + 380) = 1;
    return _InterlockedExchange((volatile __int32 *)(v8 + 376), 7) != 4 ? 0xC0000016 : 0;
  }
  return (unsigned int)Status;
}
