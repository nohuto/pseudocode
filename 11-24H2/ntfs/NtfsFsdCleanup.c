/*
 * XREFs of NtfsFsdCleanup @ 0x1401C16D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1401C1524 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140270200 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, unsigned __int64 a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v4; // r14
  int v5; // ebx
  __int64 v6; // r8
  int v7; // r14d
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v14[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v15; // [rsp+88h] [rbp-2E0h]
  int v16[164]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v17[2]; // [rsp+320h] [rbp-48h] BYREF

  HighLimit[1] = a2;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v4 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
    LowLimit = (unsigned __int64)v16;
    memset(v16, 0, 0x288uLL);
    v5 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&LowLimit);
    if ( !v5 )
      *(_WORD *)(LowLimit + 2) = 648;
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
      NtfsExtendedCompleteRequestInternal(0LL, a2, v5, a2 != 0, v5 >= 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v16, v4);
      if ( *(_BYTE *)(*(_QWORD *)&v16[24] + 10496LL) )
      {
        *(LARGE_INTEGER *)&v16[122] = KeQueryPerformanceCounter(0LL);
        v16[124] = 25;
      }
      memset(v17, 0, sizeof(v17));
      *(_QWORD *)&v16[8] = v17;
      HIWORD(v16[7]) = 4;
      *(_QWORD *)&v16[52] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      v7 = 0;
      do
      {
        if ( v5 )
          v16[107] |= 0x100u;
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v16);
          if ( (unsigned int)++v7 >= 2 )
            v16[1] |= 0x10u;
        }
        else if ( v5 == 871 )
        {
          v9 = *(_QWORD *)(a2 + 184);
          *(_BYTE *)(v9 + 3) &= ~1u;
          NtfsWaitForOplockCompletionEvent(v9, a2, v6, *(_QWORD *)&v16[52]);
          v5 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v16, (unsigned int)v5);
        HighLimit[0] = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, HighLimit);
        if ( (unsigned __int64)HighLimit - LowLimit <= 0x3C00 )
          v8 = NtfsCommonCleanupOnNewStack((__int64)v16, a2);
        else
          v8 = NtfsCommonCleanup((int)v16);
        v5 = v8;
      }
      while ( v8 == -1073741608 || v8 == -1073741432 || v8 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v5;
  }
}
