/*
 * XREFs of EtwTiLogImpersonateClient
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwpTiFillTokenIdentity
 *     EtwpTiFreeTokenIdentity
 *     EtwpTiQueryTokenIdentity
 *     EtwWrite
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeCompareTokens
 *     SeQueryInformationToken
 */

void __fastcall EtwTiLogImpersonateClient(__int64 a1, __int64 a2, void *a3, void *a4)
{
  const EVENT_DESCRIPTOR *v4; // r14
  char v9; // r12
  ULONGLONG v10; // rbx
  __int64 v11; // rbx
  int v12; // eax
  bool v13; // [rsp+30h] [rbp-D0h] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  _OWORD v18[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+90h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR UserData[36]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = &THREATINT_PROCESS_IMPERSONATION_UP;
  v15 = 0LL;
  TokenInformation = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v13 = 0;
  memset(v18, 0, sizeof(v18));
  v9 = 0;
  memset(v16, 0, sizeof(v16));
  if ( EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_UP)
    && EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x4000000000uLL)
    || EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_DOWN)
    && EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x40000000000uLL) )
  {
    if ( !a3 )
    {
      a3 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
      v9 = 1;
    }
    if ( SeQueryInformationToken(a4, TokenIntegrityLevel, (PVOID *)((char *)&TokenInformation + 4)) >= 0
      && SeQueryInformationToken(a3, TokenIntegrityLevel, &TokenInformation) >= 0 )
    {
      if ( HIDWORD(TokenInformation) < (unsigned int)TokenInformation )
      {
        v10 = 0x40000000000LL;
        v4 = &THREATINT_PROCESS_IMPERSONATION_DOWN;
      }
      else
      {
        v10 = 0x4000000000LL;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v4)
        && EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, v10)
        && (int)SeCompareTokens(a3, a4, &v13) >= 0
        && !v13
        && (int)EtwpTiQueryTokenIdentity((__int64)v16, a3) >= 0
        && (int)EtwpTiQueryTokenIdentity((__int64)v18, a4) >= 0 )
      {
        v11 = (unsigned int)EtwpTiFillProcessIdentity(UserData, a1, &v15);
        LODWORD(v11) = EtwpTiFillThreadIdentity((__int64)&UserData[v11], a2) + v11;
        LODWORD(v11) = EtwpTiFillTokenIdentity((__int64)&UserData[(unsigned int)v11], (__int64)v16) + v11;
        v12 = EtwpTiFillTokenIdentity((__int64)&UserData[(unsigned int)v11], (__int64)v18);
        EtwWrite(EtwThreatIntProvRegHandle, v4, 0LL, v12 + v11, UserData);
      }
    }
  }
  EtwpTiFreeTokenIdentity((__int64)v16);
  EtwpTiFreeTokenIdentity((__int64)v18);
  if ( v9 )
  {
    if ( a3 )
    {
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)a3, 1953261124LL);
    }
  }
}
