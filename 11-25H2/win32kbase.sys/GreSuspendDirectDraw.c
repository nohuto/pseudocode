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

void __fastcall GreSuspendDirectDraw(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  HDEV i; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 DxgkWin32kInterface; // rax
  char v26; // al
  __int64 v27; // r8
  unsigned __int8 v28; // dl
  _BOOL8 v29; // rdx
  char v30; // [rsp+38h] [rbp+10h] BYREF
  __int64 v31; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88)
                                                              + 1768LL)
                                                  + 1573008LL));
  DisplayScenarioJournalDisplayUniquenessIncremented();
  DxLddmPrimaryLockCleanUp(a1, v6, v7, v8);
  if ( (v4 & 1) != 0 && (unsigned int)UserIsWddmConnectedSession(v10, v9, v11) )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v31, v12, v13, v14);
    for ( i = 0LL; ; i = (HDEV)v20 )
    {
      v19 = hdevEnumerate<1>(i, v15, v16, v17);
      v20 = v19;
      if ( !v19 )
      {
        break;
      }
      if ( (*(_DWORD *)(v19 + 40) & 0x20401) == 1 )
      {
        v21 = *(_QWORD *)(v19 + 2568);
        if ( ((v21 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v21 + 160) & 0x800000) != 0 )
        {
          GreLockVisRgn(v20);
          GreAcquireSemaphore<8,PDEVOBJ>(v20, v22, v23);
          v30 = 0;
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v24);
          v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(DxgkWin32kInterface + 448))(
                  *(_QWORD *)(*(_QWORD *)(v20 + 2568) + 232LL),
                  *(unsigned int *)(*(_QWORD *)(v20 + 2568) + 248LL),
                  &v30);
          *(_DWORD *)(v20 + 2608) = 1;
          if ( ((v4 & 8) == 0 || v26) && *(_QWORD *)(v20 + 2720) )
          {
            v28 = (v4 & 4) == 0 || !v30;
            DrvDxgkDisplayOnOff(v20, v28, 3u);
            v29 = (v4 & 4) == 0 || !v30;
            (*(void (__fastcall **)(_QWORD, _BOOL8))(v20 + 2720))(*(_QWORD *)(v20 + 1784), v29);
          }
          *(_DWORD *)(v20 + 2608) = 0;
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)(v20 + 48),
            v27);
          GreUnlockVisRgn(v20);
        }
      }
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v31,
      v16);
  }
}
