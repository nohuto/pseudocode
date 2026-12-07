/*
 * XREFs of PoEnergyContextCleanup
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     KeQueryTimelineBitmapTime
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextCleanup
 *     PopEtEnumEnergyTrackers
 *     PopReleaseRwLock
 *     RtlStateDurationCapture
 *     RtlTimelineBitmapUpdateRange
 */

void __fastcall PoEnergyContextCleanup(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int TimelineBitmapTime; // r15d
  __int64 v9; // r14
  unsigned int v10; // r8d
  __int64 v11; // r11
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 1640);
  v14 = 0LL;
  v15 = 0LL;
  if ( v4 )
  {
    v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v7 = 0LL;
    TimelineBitmapTime = KeQueryTimelineBitmapTime(0xFFFFF78000000004uLL, a2, a3, a4);
    v9 = 3LL;
    while ( 1 )
    {
      v10 = RtlStateDurationCapture(v7 + v4 + 104, (unsigned __int64 *)(v7 + v4 + 104), v6);
      if ( v11 == v4 + 104 )
      {
        break;
      }
      if ( v11 == v4 + 112 )
      {
        v12 = (__int64 *)(v4 + 312);
        goto LABEL_6;
      }
LABEL_9:
      v7 += 8LL;
      if ( !--v9 )
      {
        RtlStateDurationCapture(v4 + 416, (unsigned __int64 *)(v4 + 416), v6);
        *(_QWORD *)&v15 = 0LL;
        *(_QWORD *)&v14 = 4LL;
        *((_QWORD *)&v15 + 1) = v4;
        *((_QWORD *)&v14 + 1) = a1;
        PopAcquireRwLockExclusive((unsigned __int64 *)(v4 + 440));
        PopEtEnumEnergyTrackers(v13, (__int64)&v14);
        PopReleaseRwLock((signed __int64 *)(v4 + 440));
        PopEtEnergyContextCleanup(v4);
        return;
      }
    }
    v12 = (__int64 *)(v4 + 304);
LABEL_6:
    if ( v12 )
    {
      if ( v10 )
      {
        RtlTimelineBitmapUpdateRange(v12, TimelineBitmapTime - (v10 >> 12), TimelineBitmapTime);
      }
    }
    goto LABEL_9;
  }
}
