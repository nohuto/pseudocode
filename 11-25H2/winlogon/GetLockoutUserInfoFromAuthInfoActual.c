/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009E84C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044AF4 (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     EasLogonS4U @ 0x14009EC44 (EasLogonS4U.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetConnectedAccountUserInfo @ 0x14009F0DC (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x14009F860 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x1400A0148 (ParseUserInfo.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        DWORD cbAuthBuffer,
        HANDLE hExistingToken,
        LPCWSTR lpAccountName,
        int a8,
        PSID Sid,
        _QWORD *a10,
        __int64 a11)
{
  WCHAR *v11; // r12
  _QWORD *v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // rsi
  _QWORD *v16; // rax
  int v17; // r9d
  _WORD *v18; // r14
  WCHAR *v19; // r15
  int ConnectedAccountUserInfo; // ebx
  CUser *v21; // rcx
  unsigned __int16 v22; // dx
  int v24; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = (_QWORD *)a11;
  v13 = 0;
  v14 = hExistingToken;
  v16 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v14 = 0;
  *v16 = 0LL;
  a8 = 0;
  a11 = 0LL;
  lpAccountName = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a11);
  v17 = ParseUserInfo(a4, cbAuthBuffer, (__int64)&lpAccountName);
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v17);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    hExistingToken = 0LL;
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    v18 = (_WORD *)a11;
    v19 = (WCHAR *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a11, (__int64)lpAccountName, (__int64)&hExistingToken) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v14, v11, v24, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v22 = 38;
        goto LABEL_14;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(hExistingToken, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v22 = 37;
LABEL_14:
        WPP_SF_d(
          *((_QWORD *)v21 + 2),
          v22,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          ConnectedAccountUserInfo);
LABEL_15:
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
        v13 = ConnectedAccountUserInfo;
        goto LABEL_18;
      }
      *v14 = 1;
    }
    a11 = 0LL;
    lpAccountName = 0LL;
    *a10 = v18;
    *v12 = v19;
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    goto LABEL_18;
  }
LABEL_7:
  *v14 = 0;
LABEL_18:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a11);
  return v13;
}
