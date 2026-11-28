/*
 * XREFs of NtfsManageBypassIo @ 0x1402693CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoGetInfo @ 0x1400C4D60 (NtfsBypassIoGetInfo.c)
 *     NtfsBypassIoInit @ 0x1400C4DF8 (NtfsBypassIoInit.c)
 *     NtfsBypassIoStreamPause @ 0x1400C50C8 (NtfsBypassIoStreamPause.c)
 *     NtfsBypassIoStreamResume @ 0x1400C51C0 (NtfsBypassIoStreamResume.c)
 *     NtfsBypassIoVolumeStackPause @ 0x1400C54F0 (NtfsBypassIoVolumeStackPause.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1400C55E8 (NtfsBypassIoVolumeStackResume.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1400FDBD4 (NtfsTelemetryBypassIoEnable.c)
 *     NtfsBypassIoDisable @ 0x1402697AC (NtfsBypassIoDisable.c)
 */

__int64 __fastcall NtfsManageBypassIo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  unsigned int *v4; // r14
  int v6; // ecx
  unsigned int Info; // eax
  unsigned int v8; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  v2 = a2[23];
  v4 = (unsigned int *)a2[3];
  if ( *(_DWORD *)(v2 + 16) < 0x18u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x4800D4u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 4718805;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL)
    || *v4 > 8
    || (v6 = 266, !_bittest(&v6, *v4))
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL)) )
  {
    if ( *v4 == 1 )
    {
      if ( *(_DWORD *)(v2 + 8) >= 0x160u )
      {
        v8 = NtfsBypassIoEnableAndQuery(a1, (__int64)a2, 1);
        if ( (v8 & 0x80000000) == 0 && NtfsTelemetryGuard(0x1000u) )
          NtfsTelemetryBypassIoEnable(a1, (__int64)a2);
        goto LABEL_10;
      }
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 4718840;
        goto LABEL_46;
      }
    }
    else
    {
      if ( *v4 != 2 )
      {
        switch ( *v4 )
        {
          case 3u:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoEnableAndQuery(a1, (__int64)a2, 0);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718862;
            break;
          case 4u:
            if ( *(_DWORD *)(v2 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoVolumeStackPause(a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718884;
            break;
          case 5u:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoVolumeStackResume(a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718895;
            break;
          case 6u:
            if ( *(_DWORD *)(v2 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoStreamPause(a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718906;
            break;
          case 7u:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoStreamResume(a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718917;
            break;
          case 8u:
            if ( *(_DWORD *)(v2 + 8) >= 0x60u )
            {
              Info = NtfsBypassIoGetInfo(a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718928;
            break;
          default:
            v8 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_10;
            v11 = 4718937;
            break;
        }
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
        goto LABEL_10;
      }
      if ( *(_DWORD *)(v2 + 8) >= 0x18u )
      {
        Info = NtfsBypassIoDisable(a1);
LABEL_9:
        v8 = Info;
        goto LABEL_10;
      }
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 4718873;
        goto LABEL_46;
      }
    }
LABEL_10:
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x48015Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags
      || !v8
      || v8 == 294
      || v8 - 298 <= 1
      || v8 >= 0xFFFFFFED
      || v8 == -1073741608
      || v8 == -1073741802
      || v8 == -1073741807
      || v8 + 2147483643 <= 1
      || v8 == 259 )
    {
      return v8;
    }
    v10 = 4718944;
    goto LABEL_33;
  }
  v8 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4800E8u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4718825;
    goto LABEL_33;
  }
  return v8;
}
