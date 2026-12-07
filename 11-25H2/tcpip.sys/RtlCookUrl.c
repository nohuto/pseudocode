/*
 * XREFs of RtlCookUrl
 * Callers:
 *     EQoSpPolicyParseUrl
 * Callees:
 *     RtlFreeCookedUrlComponents
 *     UrlpDetectScheme
 *     UrlpLocateAuthorityParts
 *     UrlpStringToULongLong
 *     UrlpTransferString
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rdx
  WCHAR *v5; // rdi
  __int64 v6; // r13
  int v7; // esi
  unsigned __int16 *v9; // r15
  int v10; // r14d
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // r9
  unsigned __int16 *v14; // r14
  __int64 v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // r12
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // rdi
  unsigned __int16 *v23; // r10
  unsigned __int16 *v24; // r14
  unsigned __int16 *v25; // r11
  unsigned __int16 *v26; // r13
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // edi
  __int64 v34; // r12
  const WCHAR *v35; // r15
  _WORD v37[2]; // [rsp+60h] [rbp-29h] BYREF
  int v38; // [rsp+64h] [rbp-25h]
  int v39; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v40; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v41; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int16 *v42; // [rsp+80h] [rbp-9h] BYREF
  __int64 v43; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v46; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v47; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v48; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v47) = a3;
  v46 = a2;
  v4 = *a1;
  v5 = (WCHAR *)*((_QWORD *)a1 + 1);
  LOWORD(v6) = 0;
  v7 = *(_DWORD *)(a4 + 4);
  v42 = 0LL;
  LOWORD(Terminator) = 0;
  v9 = (WCHAR *)((char *)v5 + v4);
  v43 = 0LL;
  v4 >>= 1;
  v47 = v4;
  v48 = 0;
  S = 0LL;
  v37[0] = 0;
  v40 = 0LL;
  LOWORD(v46) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  v39 = UrlpDetectScheme(v5, v4, (__int16 *)&v47);
  v10 = v39;
  if ( v39 )
  {
    v41 = &v5[v47];
    UrlpLocateAuthorityParts(
      v41,
      v9 - v41,
      &v42,
      &Terminator,
      &v43,
      &v48,
      (unsigned __int16 **)&S,
      v37,
      &v40,
      &v46,
      &v41);
    v12 = v10 == 1;
    v13 = 80LL;
    v14 = v40;
    if ( !v12 )
    {
      v13 = 443LL;
    }
    v38 = v13;
    if ( !v40 )
    {
LABEL_11:
      v17 = v41;
      v40 = v41;
      v18 = v41;
      v19 = v41;
      v20 = v41;
      v21 = v41;
      if ( v41 != v9 )
      {
        v22 = v41;
        v23 = v41;
        v24 = v41;
        v25 = v41;
        v26 = v41;
        do
        {
          v20 = v23;
          v21 = v25;
          if ( *v17 == 63 )
          {
            break;
          }
          v19 = v22;
          v20 = v24;
          v21 = v26;
          if ( *v17 == 35 )
          {
            break;
          }
          v17 = v18 + 1;
          v19 = v17;
          ++v18;
          v22 = v17;
          v23 = v17;
          v24 = v17;
          v20 = v17;
          v25 = v17;
          v26 = v17;
          v21 = v17;
        }
        while ( v17 != v9 );
        v18 = v40;
        LOWORD(v6) = 0;
      }
      v47 = 0;
      v27 = v19 - v18;
      v28 = 0LL;
      v29 = (unsigned __int16)v27;
      if ( v27 <= 0 )
      {
        LOWORD(v29) = 0;
      }
      v12 = *v17 == 63;
      LOWORD(v46) = v29;
      if ( v12 )
      {
        v28 = (__int64)v21;
        if ( v27 <= 0 )
        {
          v28 = (__int64)v20;
        }
        v30 = v28;
        if ( (unsigned __int16 *)v28 != v9 )
        {
          v31 = v28;
          do
          {
            if ( *v17 == 35 )
            {
              break;
            }
            v17 = (unsigned __int16 *)(v31 + 2);
            v30 = (__int64)v17;
            v31 += 2LL;
          }
          while ( v17 != v9 );
        }
        v32 = (v30 - v28) >> 1;
        if ( v32 > 0 )
        {
          v47 = v32;
        }
      }
      v12 = *v17 == 35;
      v41 = 0LL;
      if ( v12 )
      {
        v41 = v17;
        v6 = v9 - v17;
      }
      if ( (v7 & 1) != 0 && (_WORD)Terminator )
      {
        v33 = UrlpTransferString((__int64)v42, (unsigned __int16)Terminator, 0LL, v29, a4 + 16);
        if ( v33 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v7 & 2) != 0 && v48 )
      {
        v33 = UrlpTransferString(v43, v48, 0LL, v29, a4 + 32);
        if ( v33 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v7 & 0x1C) != 0 )
      {
        v34 = v37[0];
        if ( v37[0] )
        {
          v35 = S;
          if ( (v7 & 8) != 0 && v37[0] >= 2u && *S == 91 && S[v37[0] - 1] == 93 )
          {
            Terminator = 0LL;
            v33 = RtlIpv6StringToAddressW(S + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v33 < 0 )
            {
              goto LABEL_68;
            }
            if ( Terminator != &v35[v34 - 1] )
            {
              return (unsigned int)v33;
            }
            LOBYTE(v7) = v7 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v7 & 0x10) != 0 )
          {
            Terminator = 0LL;
            if ( RtlIpv4StringToAddressW(v35, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
            {
              LOBYTE(v7) = v7 & 0xFB;
              *(_DWORD *)(a4 + 4) |= 0x10u;
            }
          }
          if ( (v7 & 4) != 0 )
          {
            v33 = UrlpTransferString((__int64)v35, v34, 0LL, v29, a4 + 48);
            if ( v33 < 0 )
            {
              goto LABEL_68;
            }
            *(_DWORD *)(a4 + 4) |= 4u;
          }
        }
        v18 = v40;
      }
      if ( (v7 & 0x20) != 0 && (_WORD)v46 )
      {
        v33 = UrlpTransferString((__int64)v18, v46, 0LL, v29, a4 + 72);
        if ( v33 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v7 & 0x40) != 0 && v47 )
      {
        v33 = UrlpTransferString(v28, v47, 0LL, v29, a4 + 88);
        if ( v33 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 0x40u;
      }
      if ( (v7 & 0x80u) == 0 || !(_WORD)v6 )
      {
        goto LABEL_66;
      }
      v33 = UrlpTransferString((__int64)v41, v6, 0LL, v29, a4 + 104);
      if ( v33 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_66:
        v33 = 0;
        *(_DWORD *)(a4 + 8) = v39;
        *(_DWORD *)(a4 + 64) = v38;
        return (unsigned int)v33;
      }
LABEL_68:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v33;
    }
    v15 = (unsigned __int16)v46;
    v40 = 0LL;
    if ( (_WORD)v46 == 1 && *v14 == 42 )
    {
      v38 = -1;
      goto LABEL_11;
    }
    v16 = UrlpStringToULongLong(v14, (unsigned __int16)v46, v11, v13, &v40);
    if ( v16 <= 0xFFFF && v40 == &v14[v15] )
    {
      v38 = (unsigned __int16)v16;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
