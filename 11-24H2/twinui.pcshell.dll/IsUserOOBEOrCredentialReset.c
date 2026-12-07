/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 */

char IsUserOOBEOrCredentialReset(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // r9d
  char v4; // bl

  v4 = 0;
  if ( IsUserOOBE() || IsCredentialReset(v1, v0, v2, v3) )
  {
    return 1;
  }
  return v4;
}
