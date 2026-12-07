/*
 * XREFs of NtfsManageBypassIo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsBypassIoDisable
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoGetInfo
 *     NtfsBypassIoInit
 *     NtfsBypassIoStreamPause
 *     NtfsBypassIoStreamResume
 *     NtfsBypassIoVolumeStackPause
 *     NtfsBypassIoVolumeStackResume
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBypassIoEnable
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsManageBypassIo(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int *MasterIrp; // r14
  int v6; // ecx
  unsigned int Info; // eax
  unsigned int v8; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x4800D4u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v10 = 4718805;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( a1[6].Flink[736].Blink
    || *MasterIrp > 8
    || (v6 = 266, !_bittest(&v6, *MasterIrp))
    || (NtfsBypassIoInit((__int64)a1), a1[6].Flink[736].Blink) )
  {
    if ( *MasterIrp == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
      {
        v8 = NtfsBypassIoEnableAndQuery((__int64)a1, (__int64)a2, 1);
        if ( (v8 & 0x80000000) == 0 && NtfsTelemetryGuard(0x1000u) )
        {
          NtfsTelemetryBypassIoEnable((__int64)a1, (__int64)a2);
        }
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
      if ( *MasterIrp != 2 )
      {
        switch ( *MasterIrp )
        {
          case 3u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
            {
              Info = NtfsBypassIoEnableAndQuery((__int64)a1, (__int64)a2, 0);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718862;
            break;
          case 4u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
            {
              Info = NtfsBypassIoVolumeStackPause((__int64)a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718884;
            break;
          case 5u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
            {
              Info = NtfsBypassIoVolumeStackResume((__int64)a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718895;
            break;
          case 6u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
            {
              Info = NtfsBypassIoStreamPause((__int64)a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718906;
            break;
          case 7u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
            {
              Info = NtfsBypassIoStreamResume((__int64)a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718917;
            break;
          case 8u:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x60 )
            {
              Info = NtfsBypassIoGetInfo((__int64)a1, a2);
              goto LABEL_9;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718928;
            break;
          default:
            v8 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_10;
            }
            v11 = 4718937;
            break;
        }
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
        goto LABEL_10;
      }
      if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
      {
        Info = NtfsBypassIoDisable((__int64)a1, a2);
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
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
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
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4800E8u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4718825;
    goto LABEL_33;
  }
  return v8;
}
