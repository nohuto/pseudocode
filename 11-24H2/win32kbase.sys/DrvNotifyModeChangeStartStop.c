/*
 * XREFs of DrvNotifyModeChangeStartStop
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 */

__int64 __fastcall DrvNotifyModeChangeStartStop(__int64 a1)
{
  char v1; // bp
  _QWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  HDEV i; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  HDEV v9; // rbx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  v2 = *(_QWORD **)(W32GetSessionState(a1) + 88);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v15, v2);
  v3 = *v2 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v3);
  v4 = *v2 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  for ( i = 0LL; ; i = v9 )
  {
    v6 = hdevEnumerate<1>(i);
    v9 = (HDEV)v6;
    if ( !v6 )
    {
      break;
    }
    v10 = *(_DWORD *)(v6 + 40) & 0x20401;
    v14 = v6;
    if ( v10 == 1 )
    {
      v11 = *(_QWORD *)(v6 + 2568);
      if ( ((v11 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v11 + 160) & 0x800000) != 0 )
      {
        GreAcquireSemaphore<8,PDEVOBJ>(v6, v7, v8);
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v14,
          (struct _SURFOBJ *)((*((_QWORD *)v9 + 318) + 24LL) & -(__int64)(*((_QWORD *)v9 + 318) != 0LL)),
          0LL,
          v1 != 0 ? 30 : 18);
        GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *((_QWORD *)v9 + 6),
          v12);
      }
    }
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v8);
  }
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v3,
      v8);
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v15,
           v8);
}
