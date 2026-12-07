/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     EasLogonS4UAux
 *     GetConnectedAccountUserInfo
 *     GetLockoutCounter
 *     GetLockoutUserInfoFromAuthInfoActual
 *     GetLockoutUserInfoFromToken
 *     GetUserStateKeyName
 *     ParseUserInfo
 *     SetLockoutCounter
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z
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
