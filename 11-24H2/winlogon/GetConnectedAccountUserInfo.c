/*
 * XREFs of GetConnectedAccountUserInfo @ 0x14009F61C
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009FB6C (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14009ECD4 (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F5F4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsAdminAccountFromSid @ 0x1400A0158 (IsAdminAccountFromSid.c)
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        WCHAR *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        PSID Sid)
{
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  unsigned int LastError; // ebx
  unsigned int v14; // ecx
  unsigned __int64 v15; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v17; // rbx
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r14
  int v23; // eax
  CUser *v24; // rcx
  unsigned __int16 v25; // dx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR *v29; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbSid; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v31; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v32; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v34; // [rsp+7Ch] [rbp-84h]
  int v35; // [rsp+80h] [rbp-80h] BYREF
  __int16 v36; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName[264]; // [rsp+90h] [rbp-70h] BYREF

  v32 = a4;
  cbSid = 68;
  v27 = 0LL;
  v29 = 0LL;
  memset_0(ReferencedDomainName, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  peUse = 0;
  Source2 = 0;
  v34 = 2816;
  v35 = 0;
  v36 = 3072;
  v31 = 68;
  *a3 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v25 = 26;
    goto LABEL_65;
  }
  if ( a2 && *a2 )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v12 = v11 + 2;
    LastError = 534;
    if ( v12 < 2 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v19 = 27;
      goto LABEL_52;
    }
    do
      ++v10;
    while ( lpAccountName[v10] );
    v14 = v10 + v12;
    if ( v14 < (unsigned int)v10 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v19 = 28;
      goto LABEL_52;
    }
    v15 = 2LL * v14;
    if ( v15 > 0xFFFFFFFF )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v19 = 29;
      goto LABEL_52;
    }
    ProcessHeap = GetProcessHeap();
    v17 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v15);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
    v29 = v17;
    if ( !v17 )
    {
      v18 = WPP_GLOBAL_Control;
      LastError = 14;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v19 = 30;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
LABEL_53:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
      return LastError;
    }
    v20 = StringCchPrintfW(
            (unsigned __int16 *)v17,
            (unsigned __int64)(unsigned int)v15 >> 1,
            L"%ws\\%ws",
            a2,
            lpAccountName);
    if ( v20 )
    {
      LastError = 1359;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          v20);
      }
      goto LABEL_53;
    }
  }
  else
  {
    v17 = lpAccountName;
  }
  if ( !LookupAccountNameW(0LL, v17, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v19 = 32;
    goto LABEL_52;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) == 6 )
  {
    if ( v17 == lpAccountName )
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
      LastError = CustomParseLookupName((const unsigned __int16 *)v17, &v27);
      if ( LastError )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v19 = 33;
        goto LABEL_52;
      }
      lpAccountName = (WCHAR *)v27;
    }
    cchReferencedDomainName = 261;
    if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v31, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      LastError = GetLastError();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v19 = 34;
      goto LABEL_52;
    }
    v23 = IsAdminAccountFromSid(Sid);
    *v32 = v23;
    goto LABEL_56;
  }
  if ( RtlCompareMemory(SidIdentifierAuthority, &v35, 6uLL) == 6 )
  {
LABEL_56:
    *a3 = 1;
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
    return 0LL;
  }
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v25 = 35;
LABEL_65:
    WPP_SF_(*((_QWORD *)v24 + 2), v25, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
LABEL_66:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v29);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
  return 1315LL;
}
