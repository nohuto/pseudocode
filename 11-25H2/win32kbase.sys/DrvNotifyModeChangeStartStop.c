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

__int64 __fastcall DrvNotifyModeChangeStartStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  HDEV i; // rcx
  __int64 v12; // rax
  HDEV v13; // rbx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  v4 = a1;
  v5 = *(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v19, v5);
  v6 = *v5 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v6);
  v7 = *v5 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  for ( i = 0LL; ; i = v13 )
  {
    v12 = hdevEnumerate<1>(i, v8, v9, v10);
    v13 = (HDEV)v12;
    if ( !v12 )
    {
      break;
    }
    v14 = *(_DWORD *)(v12 + 40) & 0x20401;
    v18 = v12;
    if ( v14 == 1 )
    {
      v15 = *(_QWORD *)(v12 + 2568);
      if ( ((v15 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v15 + 160) & 0x800000) != 0 )
      {
        GreAcquireSemaphore<8,PDEVOBJ>(v12, v8, v9);
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v18,
          (struct _SURFOBJ *)((*((_QWORD *)v13 + 318) + 24LL) & -(__int64)(*((_QWORD *)v13 + 318) != 0LL)),
          0LL,
          v4 != 0 ? 30 : 18);
        GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *((_QWORD *)v13 + 6),
          v16);
      }
    }
  }
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v7,
      v9);
  }
  if ( v6 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v6,
      v9);
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v19,
           v9);
}
