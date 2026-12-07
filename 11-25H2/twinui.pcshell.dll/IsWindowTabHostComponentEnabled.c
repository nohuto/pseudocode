/*
 * XREFs of ?IsWindowTabHostComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@ShellComponentFilter@@QEAA_NAEBU_GUID@@@Z
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 */

bool IsWindowTabHostComponentEnabled(void)
{
  char v0; // bl

  v0 = 0;
  if ( IsWindowTabHostEnabledOnSKU() )
  {
    return ShellComponentFilter::IsComponentEnabledInProfile(shellComponentFilter, &stru_18081FD90) != 0;
  }
  return v0;
}
