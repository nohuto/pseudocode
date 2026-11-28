/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009E84C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004CB30 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140012634 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x14009F860 (GetLockoutUserInfoFromToken.c)
 *     ProcessLogonFailure @ 0x1400A0708 (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x1400A08F0 (ProcessLogonSuccess.c)
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v12; // rbx
  unsigned int LockoutUserInfoFromToken; // esi
  int v14; // r15d
  unsigned int v15; // esi
  unsigned int v16; // ebx
  CUser *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // [rsp+60h] [rbp-91h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-89h] BYREF
  unsigned __int16 *v21; // [rsp+70h] [rbp-81h] BYREF
  int v22; // [rsp+78h] [rbp-79h] BYREF
  unsigned int v23; // [rsp+7Ch] [rbp-75h]
  unsigned int v24; // [rsp+80h] [rbp-71h]
  void *v25; // [rsp+88h] [rbp-69h]
  _BYTE v26[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  *a9 = 0;
  v25 = a4;
  v23 = a3;
  v24 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(v26, 0, 0x44uLL);
    v22 = 0;
    v12 = 0LL;
    v21 = 0LL;
    v19 = 0;
    v20 = 0LL;
    if ( hExistingToken )
    {
      v14 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, v26);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v20);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfoActual(a1, v24, v23, v25, a5, &v22, &v19);
      if ( LockoutUserInfoFromToken )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            LockoutUserInfoFromToken);
        }
        goto LABEL_19;
      }
      v14 = v22;
      LockoutUserInfoFromToken = 0;
      v12 = v21;
      v9 = v20;
    }
    if ( LockoutUserInfoFromToken )
    {
LABEL_19:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v20);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
      return LockoutUserInfoFromToken;
    }
    if ( !v14 )
      goto LABEL_27;
    v15 = v19;
    if ( !v19 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(v26) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v15 + 58,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      goto LABEL_27;
    }
    if ( a6 < 0 )
    {
      v16 = ProcessLogonFailure(a7, v26, v12, v9, v15, (unsigned int)a9);
      if ( v16 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v18 = 60;
LABEL_40:
        WPP_SF_d(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v16);
        goto LABEL_28;
      }
    }
    else
    {
      v16 = ProcessLogonSuccess(a7, v26, v15);
      if ( v16 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v18 = 59;
        goto LABEL_40;
      }
    }
LABEL_27:
    v16 = 0;
LABEL_28:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v20);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
    return v16;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a6);
  }
  return 0LL;
}
