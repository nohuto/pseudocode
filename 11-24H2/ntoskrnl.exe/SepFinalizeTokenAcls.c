/*
 * XREFs of SepFinalizeTokenAcls
 * Callers:
 *     NtCreateLowBoxToken
 *     NtFilterToken
 *     PsImpersonateClient
 *     SeFilterToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateAppContainerToken
 *     SepCreateClientSecurityEx
 *     SepCreateTokenEx
 *     SeSubProcessToken
 * Callees:
 *     SepAppendAceToTokenObjectAcl
 *     SepSetProcessTrustLabelAceForToken
 */

NTSTATUS __fastcall SepFinalizeTokenAcls(struct _FILE_OBJECT *Object)
{
  NTSTATUS result; // eax

  result = SepAppendAceToTokenObjectAcl(Object, 8, SeAliasAdminsSid);
  if ( result >= 0 )
  {
    return SepSetProcessTrustLabelAceForToken(Object);
  }
  return result;
}
