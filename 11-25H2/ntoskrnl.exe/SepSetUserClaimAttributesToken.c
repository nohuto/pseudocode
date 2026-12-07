/*
 * XREFs of SepSetUserClaimAttributesToken
 * Callers:
 *     SepAddAgentIdClaimToToken
 *     SepAddAgentIdClaimToTokenShared
 * Callees:
 *     AuthzBasepAllocateClaimCollectionNoLists
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     SepConvertToOwnTokenClaims
 */

__int64 __fastcall SepSetUserClaimAttributesToken(__int64 a1, int *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *ClaimCollectionNoLists; // rax
  _DWORD *SecurityAttributesList; // rcx

  result = SepConvertToOwnTokenClaims(a1);
  if ( (int)result >= 0 )
  {
    ClaimCollectionNoLists = *(_QWORD **)(a1 + 1096);
    if ( !ClaimCollectionNoLists )
    {
      ClaimCollectionNoLists = AuthzBasepAllocateClaimCollectionNoLists(v8, v7);
      if ( !ClaimCollectionNoLists )
      {
        return 3221225626LL;
      }
      *(_DWORD *)(a1 + 200) |= 0x8000u;
      *(_QWORD *)(a1 + 1096) = ClaimCollectionNoLists;
    }
    if ( !ClaimCollectionNoLists[72] )
    {
      SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v8, v7);
      if ( !SecurityAttributesList )
      {
        return 3221225626LL;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 576LL) = SecurityAttributesList;
    }
    return AuthzBasepSetSecurityAttributesToken(*(_DWORD **)(*(_QWORD *)(a1 + 1096) + 576LL), a2, a3);
  }
  return result;
}
