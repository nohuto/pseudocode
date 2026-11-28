/*
 * XREFs of IPSecUpdateSchedulerInfo @ 0x14018E494
 * Callers:
 *     IPSecOnRecvDecrypt @ 0x14018E25C (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BDD84 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C046C (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecFireExternalDiagEvent @ 0x14018B544 (IPSecFireExternalDiagEvent.c)
 *     IPSecComputeCpusForAllTunnels @ 0x14018DD5C (IPSecComputeCpusForAllTunnels.c)
 *     IPSecFindSchedulerEntry @ 0x14018E054 (IPSecFindSchedulerEntry.c)
 *     IPSecIsSchedulerEntryScheduled @ 0x14018E234 (IPSecIsSchedulerEntryScheduled.c)
 *     WPP_SF_IdDDD @ 0x14018E7CC (WPP_SF_IdDDD.c)
 */

__int64 __fastcall IPSecUpdateSchedulerInfo(__int64 a1, int a2, _BYTE *a3)
{
  _DWORD *v3; // rsi
  __int64 v7; // rdi
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  PDEVICE_OBJECT *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  char *v15; // rax
  _QWORD *SchedulerEntry; // rax
  __int64 i; // rcx
  __int64 v18; // r10
  __int64 v19; // rdx
  _OWORD *v20; // rdx
  __int64 v22; // [rsp+30h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+8h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (_DWORD *)(a1 + 1040);
  v24 = 0;
  v7 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0;
  *a3 = 0;
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    return v7;
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    goto LABEL_40;
  }
  v12 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_IdDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v11, *(_QWORD *)(a1 + 336), a2, *v3);
  }
  if ( !*(_QWORD *)(a1 + 1016) )
  {
    v8 = 1;
    goto LABEL_14;
  }
  if ( gIPsecBandwidthOverflowEpoch != gIPSecSchedulerEpoch )
  {
LABEL_14:
    if ( *(_DWORD *)(a1 + 1040) != gIPSecSchedulerEpoch && !v8 )
    {
      *(_DWORD *)(a1 + 1032) = -1;
      *(_DWORD *)(a1 + 1028) = -1;
      *(_BYTE *)(a1 + 1044) = 1;
      gIPsecSchedulerDirty = 1;
    }
    *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 336);
    v13 = 50LL;
    v14 = *(int *)(a1 + 1052);
    *(_DWORD *)(a1 + 1024) = a2;
    *(_DWORD *)(a1 + 1036) = gIPSecBandwidthValue[v14];
    v15 = (char *)&unk_14022E48C;
    do
    {
      if ( *(_QWORD *)(v15 - 12) )
      {
        if ( *(_DWORD *)v15 == a2 )
        {
          *(_DWORD *)v15 = -1;
          v15[16] = 1;
          gIPsecSchedulerDirty = 1;
        }
        if ( *((_DWORD *)v15 + 1) == a2 )
        {
          *((_DWORD *)v15 + 1) = -1;
          v15[16] = 1;
          gIPsecSchedulerDirty = 1;
        }
      }
      v15 += 32;
      --v13;
    }
    while ( v13 );
    SchedulerEntry = IPSecFindSchedulerEntry(*(_QWORD *)(a1 + 336), &v24);
    if ( SchedulerEntry )
    {
      if ( v8 && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
      {
        v10 = *(unsigned int *)(i + 16);
        *(_DWORD *)(a1 + 1032) = v10;
        *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v19 + 8);
        *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v19 + 12);
        *(_DWORD *)(a1 + 1040) = *(_DWORD *)(v19 + 24);
        *(_DWORD *)(a1 + 1048) = v24;
        *(_BYTE *)(a1 + 1044) = 0;
        *(_BYTE *)(v19 + 28) = 0;
      }
      else
      {
LABEL_33:
        v7 = IPSecComputeCpusForAllTunnels(i);
        if ( v7 )
        {
          v10 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
          }
        }
      }
      goto LABEL_40;
    }
    for ( i = 0LL; (unsigned int)i < 0x32; i = (unsigned int)(i + 1) )
    {
      v20 = (_OWORD *)(32LL * (unsigned int)i + v18 + 2286720);
      if ( !*(_QWORD *)v20 )
      {
        *v20 = *(_OWORD *)(a1 + 1016);
        v20[1] = *(_OWORD *)(a1 + 1032);
        if ( v20 )
          goto LABEL_33;
        break;
      }
    }
    IPSecFireExternalDiagEvent(0, 1, &v25, 0, &v25, 0, v22, 0, -1073741811);
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)v12, (int)"IPSecUpdateSchedulerInfo", -1073741811);
LABEL_40:
  WfpReleaseSmallWriteLock(v10, &LockHandle);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecUpdateSchedulerInfo", 583LL);
  return v7;
}
