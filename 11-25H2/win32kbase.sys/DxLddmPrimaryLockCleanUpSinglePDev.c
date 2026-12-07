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
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD **v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 SessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  int v21; // ecx

  GreLockVisRgn(*(_QWORD *)a1);
  GreLockSprite(*(_QWORD *)a1, v2, v3, v4);
  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)a1, v5, v6);
  v9 = (_QWORD **)(*(_QWORD *)a1 + 2616LL);
  v10 = *v9;
  while ( v10 != v9 )
  {
    v18 = (_QWORD *)*v10;
    v19 = v10;
    v10 = v18;
    if ( (_QWORD *)v18[1] != v19 || (v20 = (_QWORD *)v19[1], (_QWORD *)*v20 != v19) )
    {
      __fastfail(3u);
    }
    *v20 = v18;
    v18[1] = v20;
    v21 = *((_DWORD *)v19 + 5);
    if ( v21 )
    {
      *(_DWORD *)(*(_QWORD *)a1 + 2632LL) -= v21;
      vSpUnTearDownSprites(*(_QWORD *)a1, (__int64)v19 + 28, v7, v8);
    }
    GreDeleteFastMutex((char *)v19);
  }
  GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)(*(_QWORD *)a1 + 48LL),
    v7);
  SessionState = W32GetSessionState(v12, v11, v13, v14);
  GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v16, v17);
  GreUnlockVisRgn(*(_QWORD *)a1);
}
