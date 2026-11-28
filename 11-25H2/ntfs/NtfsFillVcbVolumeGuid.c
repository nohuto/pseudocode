/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1401A0388
 * Callers:
 *     NtfsOnDiskFullWorker @ 0x1400BDDE0 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsLogTornWriteWorker @ 0x1400CF710 (NtfsLogTornWriteWorker.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsFsLimitationWorker @ 0x1400E4440 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsUpdateTieringInfo @ 0x14017D998 (NtfsUpdateTieringInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140235FB0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsScanBitmapEventWorker @ 0x140238DE0 (NtfsScanBitmapEventWorker.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6C28 (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1400E7F58 (NtfsGetOriginalVolumeStableGuid.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rdi
  char v4; // r14
  char v5; // r15
  char v6; // bp
  signed int v7; // edx
  signed int v8; // edx
  signed int OriginalVolumeStableGuid; // edx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v3 = (_DWORD *)(v1 + 24);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v11 = 0LL;
    v4 = 0;
    v5 = 0;
    v12 = 0LL;
    v6 = 0;
    v10 = 0LL;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*v3 & 4) == 0 )
      {
        v7 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 224), &v11);
        if ( v7 >= 0 )
        {
          v4 = 1;
        }
        else if ( NtfsStatusDebugFlags
               && (unsigned int)v7 < 0xFFFFFFED
               && v7 != -1073741802
               && v7 != -1073741807
               && (unsigned int)(v7 + 2147483643) > 1
               && v7 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v7, 0x360533u);
        }
      }
      if ( (*v3 & 0x200000) == 0 )
      {
        v8 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 224), &v12);
        if ( v8 >= 0 )
        {
          v5 = 1;
        }
        else if ( NtfsStatusDebugFlags
               && (unsigned int)v8 < 0xFFFFFFED
               && v8 != -1073741802
               && v8 != -1073741807
               && (unsigned int)(v8 + 2147483643) > 1
               && v8 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v8, 0x360542u);
        }
        if ( (*v3 & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(a1, v1, &v10);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)OriginalVolumeStableGuid < 0xFFFFFFED
              && OriginalVolumeStableGuid != -1073741802
              && OriginalVolumeStableGuid != -1073741807
              && (unsigned int)(OriginalVolumeStableGuid + 2147483643) > 1
              && OriginalVolumeStableGuid != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, OriginalVolumeStableGuid, 0x360554u);
            }
          }
          else
          {
            v6 = 1;
          }
        }
      }
      if ( (v4 || v5 || v6) && (unsigned __int8)NtfsAcquireExclusiveVcb(a1, v1, 0LL) )
      {
        if ( v4 )
        {
          *(_OWORD *)(v1 + 7792) = v11;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 4u);
        }
        if ( v5 )
        {
          *(_OWORD *)(v1 + 7824) = v12;
          SetFlagInterlocked((unsigned int *)(v1 + 24), 0x200000u);
        }
        if ( v6 )
          *(_OWORD *)(v1 + 7840) = v10;
        NtfsReleaseVcb(a1, v1);
      }
    }
  }
}
