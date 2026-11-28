/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F5F4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009ED8C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x14009F278 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x14009F61C (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009FB6C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x14009FDA0 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x1400A0688 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400A702C (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x1400A71E8 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x1400A78A0 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x14009EB84 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<unsigned short *>(v2);
    *a1 = 0LL;
  }
}
