/*
 * XREFs of SeAdjustAccessStateForAccessConstraints
 * Callers:
 *     <none>
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

void SeAdjustAccessStateForAccessConstraints(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState)
{
  int v3; // ebx
  int v4; // esi
  int v7; // ebp
  int v8; // eax
  int v9; // r15d
  PACCESS_TOKEN ClientToken; // r8
  __int64 TrustLabelAce; // rax
  __int64 v12; // r14
  int v13; // eax
  int v14; // ebx
  int v15; // r15d
  ULONG Flags; // ecx
  ACCESS_MASK PreviouslyGrantedAccess; // eax
  void *v18; // r13
  _DWORD *TokenTrustLevel; // rax
  BOOLEAN DominatesTrust; // [rsp+80h] [rbp+18h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  DominatesTrust = 0;
  v21 = 0LL;
  v4 = -1;
  v7 = -1;
  if ( (AccessState->Flags & 6) != 0 )
  {
    v8 = *((_DWORD *)ObjectType + 17);
    if ( v8 == 1 )
    {
      v3 = 17957001;
      v9 = 18809110;
    }
    else if ( v8 == 256 )
    {
      v3 = 16908313;
      v9 = 17760262;
    }
    else
    {
      v9 = 0;
    }
    ClientToken = AccessState->SubjectSecurityContext.ClientToken;
    if ( !ClientToken )
    {
      ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
    }
    SepFilterCheck((__int64)SecurityDescriptor, 0LL, (__int64)ClientToken, 1, (__int64)&v21);
    if ( BYTE4(v21) )
    {
      v4 = v21;
    }
    TrustLabelAce = SeGetTrustLabelAce((__int64)SecurityDescriptor);
    v12 = TrustLabelAce;
    if ( TrustLabelAce )
    {
      v18 = (void *)(TrustLabelAce + 8);
      if ( TrustLabelAce == -8
        || (TokenTrustLevel = SepLocateTokenTrustLevel(&AccessState->SubjectSecurityContext.ClientToken),
            RtlSidDominatesForTrust(TokenTrustLevel, v18, &DominatesTrust),
            !DominatesTrust) )
      {
        v7 = *(_DWORD *)(v12 + 4);
      }
    }
    v13 = ~(v4 & v7);
    v14 = v13 & v3;
    v15 = v13 & v9;
    if ( v4 != -1 || v7 != -1 )
    {
      Flags = AccessState->Flags;
      PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
      if ( (Flags & 2) != 0 )
      {
        PreviouslyGrantedAccess &= ~v14;
      }
      if ( (Flags & 4) != 0 )
      {
        PreviouslyGrantedAccess &= ~v15;
      }
      AccessState->PreviouslyGrantedAccess = PreviouslyGrantedAccess;
    }
  }
}
