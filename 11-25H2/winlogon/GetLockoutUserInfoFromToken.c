/*
 * XREFs of GetLockoutUserInfoFromToken @ 0x14009F860
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009E84C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsUserAdminFromLUAToken @ 0x14009FD84 (IsUserAdminFromLUAToken.c)
 *     IsUserAdminFromS4UToken @ 0x14009FEB8 (IsUserAdminFromS4UToken.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall GetLockoutUserInfoFromToken(HANDLE hExistingToken, int a2, _DWORD *a3, __int64 a4, void *a5)
{
  DWORD v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  CUser *v12; // rax
  unsigned __int16 v13; // dx
  SIZE_T v14; // rbx
  HANDLE ProcessHeap; // rax
  PSID *v16; // rbx
  DWORD LastError; // eax
  CUser *v18; // r10
  ULONG v19; // eax
  NTSTATUS v20; // eax
  PSID *v22; // [rsp+60h] [rbp+18h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp+20h] BYREF

  v22 = 0LL;
  LODWORD(dwBytes) = 0;
  *a3 = 0;
  if ( GetTokenInformation(hExistingToken, TokenUser, 0LL, 0, (PDWORD)&dwBytes) || (v8 = GetLastError(), v8 == 122) )
  {
    if ( !(_DWORD)dwBytes )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v13 = 41;
LABEL_26:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, 87);
LABEL_27:
      v8 = 87;
      goto LABEL_36;
    }
    v14 = (unsigned int)dwBytes;
    ProcessHeap = GetProcessHeap();
    v16 = (PSID *)HeapAlloc(ProcessHeap, 8u, v14);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v22);
    v22 = v16;
    if ( !v16 )
    {
      v8 = 14;
      goto LABEL_36;
    }
    if ( !GetTokenInformation(hExistingToken, TokenUser, v16, dwBytes, (PDWORD)&dwBytes) )
    {
      LastError = GetLastError();
      v8 = LastError;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_36;
      }
      v10 = 42;
      goto LABEL_19;
    }
    v19 = RtlLengthSid(*v16);
    if ( v19 > 0x44 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v13 = 43;
      goto LABEL_26;
    }
    memcpy_0(a5, *v16, v19);
    if ( a2 )
    {
      v20 = IsUserAdminFromLUAToken(hExistingToken);
      if ( v20 < 0 )
      {
        LastError = RtlNtStatusToDosError(v20);
        v8 = LastError;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v10 = 44;
LABEL_19:
        v9 = *((_QWORD *)v18 + 2);
        v11 = LastError;
        goto LABEL_20;
      }
    }
    else
    {
      *a3 = IsUserAdminFromS4UToken(hExistingToken);
    }
    v8 = 0;
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    v10 = 40;
    v11 = v8;
LABEL_20:
    WPP_SF_d(v9, v10, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v11);
  }
LABEL_36:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v22);
  return v8;
}
