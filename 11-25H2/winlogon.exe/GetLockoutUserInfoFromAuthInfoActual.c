/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ
 *     EasLogonS4U
 *     GetConnectedAccountUserInfo
 *     GetLockoutUserInfoFromToken
 *     ParseUserInfo
 *     WPP_SF_d
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD cbAuthBuffer,
        HANDLE hExistingToken,
        LPCWSTR lpAccountName,
        int a8,
        PSID Sid,
        unsigned __int16 ***a10,
        unsigned __int16 **a11)
{
  BOOL *v11; // r12
  unsigned __int16 **v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // rsi
  unsigned __int16 ***v16; // rax
  int v17; // r9d
  unsigned __int16 **v18; // r14
  unsigned __int16 *v19; // r15
  __int64 v20; // r9
  int ConnectedAccountUserInfo; // ebx
  CUser *v22; // rcx
  unsigned __int16 v23; // dx
  int v25; // [rsp+20h] [rbp-10h]

  v11 = (BOOL *)lpAccountName;
  v12 = a11;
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
  v17 = ParseUserInfo(a4, cbAuthBuffer, &a8, &a11, (unsigned __int16 **)&lpAccountName);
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
    v18 = a11;
    v19 = (unsigned __int16 *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a11, lpAccountName, &hExistingToken) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v14, v11, v25, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v23 = 38;
        goto LABEL_14;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(hExistingToken, 0, v11, v20, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v23 = 37;
LABEL_14:
        WPP_SF_d(
          *((_QWORD *)v22 + 2),
          v23,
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
