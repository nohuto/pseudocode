/*
 * XREFs of ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 * Callers:
 *     ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreDeleteFastMutex
 *     GreLockSprite
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     vSpUnTearDownSprites
 */

void __fastcall DxLddmPrimaryLockCleanUpSinglePDev(struct PDEVOBJ *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD **v6; // rsi
  _QWORD *v7; // r14
  __int64 v8; // rcx
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  int v15; // ecx

  GreLockVisRgn(*(_QWORD *)a1);
  GreLockSprite(*(_QWORD *)a1);
  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)a1, v2, v3);
  v6 = (_QWORD **)(*(_QWORD *)a1 + 2616LL);
  v7 = *v6;
  while ( v7 != v6 )
  {
    v12 = (_QWORD *)*v7;
    v13 = v7;
    v7 = v12;
    if ( (_QWORD *)v12[1] != v13 || (v14 = (_QWORD *)v13[1], (_QWORD *)*v14 != v13) )
    {
      __fastfail(3u);
    }
    *v14 = v12;
    v12[1] = v14;
    v15 = *((_DWORD *)v13 + 5);
    if ( v15 )
    {
      *(_DWORD *)(*(_QWORD *)a1 + 2632LL) -= v15;
      vSpUnTearDownSprites(*(_QWORD *)a1, (__int64)v13 + 28, v4, v5);
    }
    GreDeleteFastMutex((char *)v13);
  }
  GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)(*(_QWORD *)a1 + 48LL),
    v4);
  SessionState = W32GetSessionState(v8);
  GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v10, v11);
  GreUnlockVisRgn(*(_QWORD *)a1);
}
