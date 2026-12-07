/*
 * XREFs of GreSuspendDirectDraw
 * Callers:
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     DrvDisableMDEV
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 *     _guard_dispatch_icall
 *     DrvDxgkDisplayOnOff
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     UserIsWddmConnectedSession
 */

void __fastcall GreSuspendDirectDraw(HDEV a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  HDEV i; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 DxgkWin32kInterface; // rax
  char v16; // al
  __int64 v17; // r8
  unsigned __int8 v18; // dl
  _BOOL8 v19; // rdx
  char v20; // [rsp+38h] [rbp+10h] BYREF
  __int64 v21; // [rsp+40h] [rbp+18h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 1768LL)
                                                  + 1573008LL));
  DisplayScenarioJournalDisplayUniquenessIncremented();
  DxLddmPrimaryLockCleanUp(a1);
  if ( (a2 & 1) != 0 && (unsigned int)UserIsWddmConnectedSession(v5, v4, v6) )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v21);
    for ( i = 0LL; ; i = (HDEV)v10 )
    {
      v8 = hdevEnumerate<1>(i);
      v10 = v8;
      if ( !v8 )
      {
        break;
      }
      if ( (*(_DWORD *)(v8 + 40) & 0x20401) == 1 )
      {
        v11 = *(_QWORD *)(v8 + 2568);
        if ( ((v11 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v11 + 160) & 0x800000) != 0 )
        {
          GreLockVisRgn(v10);
          GreAcquireSemaphore<8,PDEVOBJ>(v10, v12, v13);
          v20 = 0;
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
          v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(DxgkWin32kInterface + 448))(
                  *(_QWORD *)(*(_QWORD *)(v10 + 2568) + 232LL),
                  *(unsigned int *)(*(_QWORD *)(v10 + 2568) + 248LL),
                  &v20);
          *(_DWORD *)(v10 + 2608) = 1;
          if ( ((a2 & 8) == 0 || v16) && *(_QWORD *)(v10 + 2720) )
          {
            v18 = (a2 & 4) == 0 || !v20;
            DrvDxgkDisplayOnOff(v10, v18, 3u);
            v19 = (a2 & 4) == 0 || !v20;
            (*(void (__fastcall **)(_QWORD, _BOOL8))(v10 + 2720))(*(_QWORD *)(v10 + 1784), v19);
          }
          *(_DWORD *)(v10 + 2608) = 0;
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)(v10 + 48),
            v17);
          GreUnlockVisRgn(v10);
        }
      }
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v21,
      v9);
  }
}
