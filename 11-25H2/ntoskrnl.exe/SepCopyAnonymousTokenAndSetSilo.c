/*
 * XREFs of SepCopyAnonymousTokenAndSetSilo
 * Callers:
 *     NtImpersonateAnonymousToken
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsGetServerSiloServiceSessionId
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepFinalizeTokenAcls
 *     SepGetAnonymousToken
 *     SepSetServerSiloToken
 *     SeSetSessionIdToken
 */

__int64 __fastcall SepCopyAnonymousTokenAndSetSilo(PESILO Silo, PVOID *a2)
{
  int AnonymousToken; // edi
  struct _FILE_OBJECT *v5; // rsi
  ULONG ServerSiloServiceSessionId; // eax
  PACCESS_TOKEN Token; // [rsp+40h] [rbp-C0h] BYREF
  struct _ACCESS_STATE v9; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v10[28]; // [rsp+F0h] [rbp-10h] BYREF

  Token = 0LL;
  AnonymousToken = SepGetAnonymousToken(0LL, &Token);
  if ( AnonymousToken < 0 )
  {
    goto LABEL_7;
  }
  memset_0(&v9, 0, sizeof(v9));
  memset_0(v10, 0, sizeof(v10));
  SeCreateAccessState(
    &v9,
    v10,
    0,
    (_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Token - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Token - 48) >> 8)]
             + 76));
  ObFastDereferenceObject(
    (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
    (ULONG_PTR)v9.SubjectSecurityContext.PrimaryToken,
    1968399699LL);
  ObfReferenceObjectWithTag(SeAnonymousLogonTokenNoEveryone, 'uSeS');
  v5 = (struct _FILE_OBJECT *)Token;
  v9.SubjectSecurityContext.PrimaryToken = SeAnonymousLogonTokenNoEveryone;
  AnonymousToken = ObInsertObjectEx(Token, &v9, 0, 0, 0, 0LL, 0LL);
  SeDeleteAccessState((__int64)&v9);
  if ( AnonymousToken < 0 )
  {
    goto LABEL_7;
  }
  SepFinalizeTokenAcls(v5);
  *a2 = v5;
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(Silo);
  if ( ServerSiloServiceSessionId != -1
    && (AnonymousToken = SeSetSessionIdToken(v5, ServerSiloServiceSessionId), AnonymousToken < 0)
    || (AnonymousToken = SepSetServerSiloToken((__int64)*a2, (__int64)Silo), AnonymousToken < 0) )
  {
    ObfDereferenceObject(*a2);
LABEL_7:
    *a2 = 0LL;
  }
  return (unsigned int)AnonymousToken;
}
