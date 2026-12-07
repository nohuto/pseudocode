/*
 * XREFs of SeShouldCheckForAccessRightsFromParent
 * Callers:
 *     <none>
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

BOOLEAN SeShouldCheckForAccessRightsFromParent(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR ChildDescriptor,
        PACCESS_STATE AccessState)
{
  BOOLEAN v5; // bp
  __int64 TrustLabelAce; // rax
  void *v7; // rsi
  _DWORD *TokenTrustLevel; // rax
  PACCESS_TOKEN ClientToken; // r8
  BOOLEAN DominatesTrust; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v5 = 1;
  TrustLabelAce = SeGetTrustLabelAce((__int64)ChildDescriptor);
  v7 = (void *)(TrustLabelAce + 8);
  if ( !TrustLabelAce )
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    DominatesTrust = 0;
    TokenTrustLevel = SepLocateTokenTrustLevel(&AccessState->SubjectSecurityContext.ClientToken);
    RtlSidDominatesForTrust(TokenTrustLevel, v7, &DominatesTrust);
    v5 = DominatesTrust;
  }
  ClientToken = AccessState->SubjectSecurityContext.ClientToken;
  if ( !ClientToken )
  {
    ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
  }
  SepFilterCheck((__int64)ChildDescriptor, 0LL, (__int64)ClientToken, 1, (__int64)&v12);
  return v5 && ((unsigned int)v12 & AccessState->RemainingDesiredAccess) == AccessState->RemainingDesiredAccess;
}
