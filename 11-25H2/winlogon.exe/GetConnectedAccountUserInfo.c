/*
 * XREFs of GetConnectedAccountUserInfo
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual
 * Callees:
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsAdminAccountFromSid
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        unsigned __int16 *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        BOOL *a4,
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
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r14
  BOOL v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  unsigned __int16 v25; // dx
  LPWSTR ReferencedDomainName; // [rsp+20h] [rbp-E0h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR *v30; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbSid; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v32; // [rsp+68h] [rbp-98h] BYREF
  BOOL *v33; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v35; // [rsp+7Ch] [rbp-84h]
  int v36; // [rsp+80h] [rbp-80h] BYREF
  __int16 v37; // [rsp+84h] [rbp-7Ch]
  WCHAR v38[264]; // [rsp+90h] [rbp-70h] BYREF

  v33 = a4;
  cbSid = 68;
  v28 = 0LL;
  v30 = 0LL;
  memset_0(v38, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  peUse = 0;
  Source2 = 0;
  v35 = 2816;
  v36 = 0;
  v37 = 3072;
  v32 = 68;
  *a3 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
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
    {
      ++v11;
    }
    while ( a2[v11] );
    v12 = v11 + 2;
    LastError = 534;
    if ( v12 < 2 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_53;
      }
      v19 = 27;
      goto LABEL_52;
    }
    do
    {
      ++v10;
    }
    while ( lpAccountName[v10] );
    v14 = v10 + v12;
    if ( v14 < (unsigned int)v10 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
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
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_53;
      }
      v19 = 29;
      goto LABEL_52;
    }
    ProcessHeap = GetProcessHeap();
    v17 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v15);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
    v30 = v17;
    if ( !v17 )
    {
      v18 = WPP_GLOBAL_Control;
      LastError = 14;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_53;
      }
      v19 = 30;
LABEL_52:
      WPP_SF_d(v18->Logger, v19, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
LABEL_53:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
      return LastError;
    }
    v20 = StringCchPrintfW(v17, (unsigned __int64)(unsigned int)v15 >> 1, L"%ws\\%ws", a2, lpAccountName);
    if ( v20 )
    {
      LastError = 1359;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(ReferencedDomainName) = 1359;
        WPP_SF_dd(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          v20,
          ReferencedDomainName);
      }
      goto LABEL_53;
    }
  }
  else
  {
    v17 = lpAccountName;
  }
  if ( !LookupAccountNameW(0LL, v17, Sid, &cbSid, v38, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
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
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
      LastError = CustomParseLookupName(v17, &v28);
      if ( LastError )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_53;
        }
        v19 = 33;
        goto LABEL_52;
      }
      lpAccountName = v28;
    }
    cchReferencedDomainName = 261;
    if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v32, v38, &cchReferencedDomainName, &peUse) )
    {
      LastError = GetLastError();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_53;
      }
      v19 = 34;
      goto LABEL_52;
    }
    v23 = IsAdminAccountFromSid(Sid);
    *v33 = v23;
    goto LABEL_56;
  }
  if ( RtlCompareMemory(SidIdentifierAuthority, &v36, 6uLL) == 6 )
  {
LABEL_56:
    *a3 = 1;
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
    return 0LL;
  }
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v25 = 35;
LABEL_65:
    WPP_SF_(v24->Logger, v25, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
LABEL_66:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v30);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
  return 1315LL;
}
