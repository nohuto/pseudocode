/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009E84C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x14009ED38 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x14009F0DC (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x14009F860 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x1400A0148 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400A655C (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x1400A6718 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x1400A6DD0 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x14009E644 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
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
