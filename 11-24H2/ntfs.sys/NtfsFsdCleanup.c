/*
 * XREFs of NtfsFsdCleanup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v4; // r14
  int v5; // ebx
  __int64 v6; // r8
  int v7; // r14d
  int v8; // eax
  __int64 CurrentStackLocation; // rcx
  __int64 v11; // [rsp+20h] [rbp-348h]
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2E0h]
  _LIST_ENTRY v17[41]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v18[2]; // [rsp+320h] [rbp-48h] BYREF

  HighLimit[1] = (unsigned __int64)a2;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v4 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
    LowLimit = (unsigned __int64)v17;
    memset(v17, 0, 0x288uLL);
    v5 = NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&LowLimit);
    if ( !v5 )
    {
      *(_WORD *)(LowLimit + 2) = 648;
    }
    if ( v5 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v5 < 0xFFFFFFED
        && v5 != -1073741802
        && v5 != -1073741807
        && (unsigned int)(v5 + 2147483643) > 1
        && v5 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v5, 0x7015Fu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, v5, a2 != 0LL, v5 >= 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v17, v4);
      if ( LOBYTE(v17[6].Flink[656].Flink) )
      {
        v17[30].Blink = (_LIST_ENTRY *)KeQueryPerformanceCounter(0LL).QuadPart;
        LODWORD(v17[31].Flink) = 25;
      }
      memset(v18, 0, sizeof(v18));
      v17[2].Flink = (_LIST_ENTRY *)v18;
      HIWORD(v17[1].Blink) = 4;
      v17[13].Flink = (_LIST_ENTRY *)&Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      v7 = 0;
      do
      {
        if ( v5 )
        {
          HIDWORD(v17[26].Blink) |= 0x100u;
        }
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v17);
          if ( (unsigned int)++v7 >= 2 )
          {
            HIDWORD(v17[0].Flink) |= 0x10u;
          }
        }
        else if ( v5 == 871 )
        {
          CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
          *(_BYTE *)(CurrentStackLocation + 3) &= ~1u;
          NtfsWaitForOplockCompletionEvent(CurrentStackLocation, a2, v6, (_KEVENT *)v17[13].Flink, v11, 0);
          v5 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v17, v5);
        HighLimit[0] = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, HighLimit);
        if ( (unsigned __int64)HighLimit - LowLimit <= 0x3C00 )
        {
          v8 = NtfsCommonCleanupOnNewStack((__int64)v17, a2);
        }
        else
        {
          v8 = NtfsCommonCleanup(v17, a2);
        }
        v5 = v8;
      }
      while ( v8 == -1073741608 || v8 == -1073741432 || v8 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v5;
  }
}
