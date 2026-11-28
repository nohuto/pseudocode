/*
 * XREFs of ParseUserInfo @ 0x1400A0148
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009F0B4 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14009FAEC (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 */

__int64 __fastcall ParseUserInfo(
        _DWORD *pAuthBuffer,
        DWORD cbAuthBuffer,
        _DWORD *a3,
        _QWORD *a4,
        unsigned __int16 **a5)
{
  void *v5; // r10
  _DWORD *v6; // rbx
  int v9; // r15d
  void *pszDomainName; // r12
  void *v11; // r14
  void *pszPassword; // rdi
  BOOL v13; // eax
  DWORD LastError; // ebx
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  SIZE_T v17; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T v19; // rbx
  HANDLE v20; // rax
  SIZE_T v21; // rdi
  HANDLE v22; // rax
  DWORD UnMarshalledUserName; // eax
  __int64 v24; // rsi
  __int64 v25; // rbx
  unsigned int v26; // ebx
  HANDLE v27; // rax
  int v28; // r9d
  CUser *v29; // rcx
  unsigned __int16 v30; // dx
  HANDLE v31; // rax
  unsigned __int16 *v32; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v38; // [rsp+60h] [rbp-A0h] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v40; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v41; // [rsp+78h] [rbp-88h]
  void *v42; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v43; // [rsp+88h] [rbp-78h]
  unsigned __int16 **v44; // [rsp+90h] [rbp-70h]
  WCHAR domain[344]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR user[520]; // [rsp+350h] [rbp+250h] BYREF

  LODWORD(v5) = 0;
  *a3 = 0;
  v6 = a3;
  *a4 = 0LL;
  v43 = a4;
  *a5 = 0LL;
  v9 = 0;
  v41 = a3;
  pszDomainName = 0LL;
  v44 = a5;
  v11 = 0LL;
  v37 = 0;
  pszPassword = 0LL;
  pcchMaxUserName = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  v39 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( cbAuthBuffer < 0x38 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        cbAuthBuffer);
      LODWORD(v5) = 0;
    }
    goto LABEL_59;
  }
  if ( *pAuthBuffer != 513 && *pAuthBuffer != 2 && *pAuthBuffer != 7 )
  {
LABEL_59:
    LastError = (unsigned int)v5;
    goto LABEL_60;
  }
  v13 = CredUnPackAuthenticationBufferW(
          0,
          pAuthBuffer,
          cbAuthBuffer,
          0LL,
          &pcchMaxUserName,
          0LL,
          &pcchMaxDomainName,
          0LL,
          &pcchMaxPassword);
  v5 = 0LL;
  if ( v13 )
    goto LABEL_55;
  LastError = GetLastError();
  if ( LastError != 122 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 12;
LABEL_27:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  if ( pcchMaxDomainName )
  {
    v17 = 2LL * pcchMaxDomainName;
    ProcessHeap = GetProcessHeap();
    pszDomainName = HeapAlloc(ProcessHeap, 8u, v17);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
    v39 = pszDomainName;
    if ( !pszDomainName )
      goto LABEL_21;
  }
  if ( pcchMaxUserName )
  {
    v19 = 2LL * pcchMaxUserName;
    v20 = GetProcessHeap();
    v11 = HeapAlloc(v20, 8u, v19);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
    v38 = v11;
    if ( !v11 )
      goto LABEL_21;
  }
  if ( pcchMaxPassword )
  {
    v21 = 2LL * pcchMaxPassword;
    v22 = GetProcessHeap();
    pszPassword = HeapAlloc(v22, 8u, v21);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
    v42 = pszPassword;
    if ( !pszPassword )
    {
LABEL_21:
      LastError = 14;
      goto LABEL_60;
    }
  }
  if ( CredUnPackAuthenticationBufferW(
         0,
         pAuthBuffer,
         cbAuthBuffer,
         (LPWSTR)v11,
         &pcchMaxUserName,
         (LPWSTR)pszDomainName,
         &pcchMaxDomainName,
         (LPWSTR)pszPassword,
         &pcchMaxPassword) )
  {
    memset(pszPassword, 0, 2LL * pcchMaxPassword);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v40);
    UnMarshalledUserName = GetUnMarshalledUserName((const WCHAR *)v11, &v37, &v40);
    v5 = 0LL;
    if ( UnMarshalledUserName )
    {
      LastError = UnMarshalledUserName;
      goto LABEL_60;
    }
    v9 = v37;
    if ( !pcchMaxDomainName && !v37 )
    {
      memset_0(user, 0, 0x404uLL);
      memset_0(domain, 0, 0x2A4uLL);
      LastError = CredUIParseUserNameW((PCWSTR)v11, user, 0x202u, domain, 0x152u);
      if ( LastError )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 14;
          goto LABEL_27;
        }
        goto LABEL_60;
      }
      v24 = -1LL;
      v25 = -1LL;
      do
        ++v25;
      while ( user[v25] );
      v26 = v25 + 1;
      v27 = GetProcessHeap();
      v11 = HeapAlloc(v27, 8u, 2 * v26);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
      v38 = v11;
      if ( !v11 )
        goto LABEL_21;
      v28 = StringCchCopyW((char *)v11, v26, (char *)user);
      if ( v28 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v30 = 15;
LABEL_52:
        WPP_SF_d(*((_QWORD *)v29 + 2), v30, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v28);
LABEL_53:
        LastError = 87;
        goto LABEL_60;
      }
      do
        ++v24;
      while ( domain[v24] );
      v31 = GetProcessHeap();
      pszDomainName = HeapAlloc(v31, 8u, 2 * v24 + 2);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
      v39 = pszDomainName;
      if ( !pszDomainName )
        goto LABEL_21;
      v28 = StringCchCopyW((char *)pszDomainName, (unsigned int)(v24 + 1), (char *)domain);
      if ( v28 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v30 = (_WORD)v5 + 16;
        goto LABEL_52;
      }
    }
    v6 = v41;
LABEL_55:
    v39 = v5;
    *v43 = pszDomainName;
    if ( v9 )
    {
      v32 = v40;
      v40 = (unsigned __int16 *)v5;
    }
    else
    {
      v38 = v5;
      v32 = (unsigned __int16 *)v11;
    }
    *v44 = v32;
    *v6 = 1;
    goto LABEL_59;
  }
  LastError = GetLastError();
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 13;
    goto LABEL_27;
  }
LABEL_60:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v40);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
  return LastError;
}
