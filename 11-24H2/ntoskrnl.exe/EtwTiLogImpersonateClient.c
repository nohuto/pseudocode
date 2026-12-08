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
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // eax
  bool v15; // [rsp+30h] [rbp-D0h] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  _OWORD v20[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR UserData[36]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = &THREATINT_PROCESS_IMPERSONATION_UP;
  v17 = 0LL;
  TokenInformation = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v15 = 0;
  memset(v20, 0, sizeof(v20));
  v9 = 0;
  memset(v18, 0, sizeof(v18));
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
        && (int)SeCompareTokens(a3, a4, &v15) >= 0
        && !v15
        && (int)EtwpTiQueryTokenIdentity((__int64)v18, a3) >= 0
        && (int)EtwpTiQueryTokenIdentity((__int64)v20, a4) >= 0 )
      {
        v11 = EtwpTiFillProcessIdentity(UserData, a1, &v17);
        v12 = EtwpTiFillThreadIdentity((__int64)&UserData[v11], a2) + v11;
        v13 = EtwpTiFillTokenIdentity((__int64)&UserData[v12], (__int64)v18) + v12;
        v14 = EtwpTiFillTokenIdentity((__int64)&UserData[v13], (__int64)v20);
        EtwWrite(EtwThreatIntProvRegHandle, v4, 0LL, v14 + v13, UserData);
      }
    }
  }
  EtwpTiFreeTokenIdentity((__int64)v18);
  EtwpTiFreeTokenIdentity((__int64)v20);
  if ( v9 )
  {
    if ( a3 )
    {
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)a3, 1953261124LL);
    }
  }
}
