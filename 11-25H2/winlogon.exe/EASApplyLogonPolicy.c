/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     __security_check_cookie
 *     GetLockoutUserInfoFromAuthInfoActual
 *     GetLockoutUserInfoFromToken
 *     GetMaxDevicePasswordFailedAttempts
 *     memset_0
 *     ProcessLogonFailure
 *     ProcessLogonSuccess
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  __int64 v14; // rdx
  unsigned int LockoutUserInfoFromToken; // esi
  unsigned int v16; // r8d
  int v17; // r15d
  int v18; // esi
  unsigned int v19; // ebx
  CUser *v20; // rcx
  unsigned __int16 v21; // dx
  int v22; // [rsp+38h] [rbp-B9h]
  int v23; // [rsp+60h] [rbp-91h] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp-89h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-81h] BYREF
  int v26; // [rsp+78h] [rbp-79h] BYREF
  ULONG v27; // [rsp+7Ch] [rbp-75h]
  ULONG v28; // [rsp+80h] [rbp-71h]
  _DWORD *v29; // [rsp+88h] [rbp-69h]
  _BYTE v30[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  *a9 = 0;
  v29 = a4;
  v27 = a3;
  v28 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(v30, 0, 0x44uLL);
    v26 = 0;
    v13 = 0LL;
    v25 = 0LL;
    v23 = 0;
    v24 = 0LL;
    if ( hExistingToken )
    {
      v17 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, 1, &v23, v12, v30);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v24);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v25);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfoActual(
                                   a1,
                                   v28,
                                   v27,
                                   v29,
                                   a5,
                                   &v26,
                                   (LPCWSTR)&v23,
                                   v22,
                                   v30,
                                   (unsigned __int16 ***)&v25,
                                   &v24);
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
      v17 = v26;
      LockoutUserInfoFromToken = 0;
      v13 = v25;
      v9 = v24;
    }
    if ( LockoutUserInfoFromToken )
    {
LABEL_19:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v24);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v25);
      return LockoutUserInfoFromToken;
    }
    if ( !v17 )
    {
      goto LABEL_27;
    }
    v18 = v23;
    if ( !v23 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(v30, v14, v16) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      goto LABEL_27;
    }
    if ( a6 < 0 )
    {
      v19 = ProcessLogonFailure(a7, v30, v13, v9, v18, a9);
      if ( v19 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v21 = 60;
LABEL_40:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v19);
        goto LABEL_28;
      }
    }
    else
    {
      v19 = ProcessLogonSuccess(a7, v30, v18);
      if ( v19 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v21 = 59;
        goto LABEL_40;
      }
    }
LABEL_27:
    v19 = 0;
LABEL_28:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v24);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v25);
    return v19;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a6);
  }
  return 0LL;
}
