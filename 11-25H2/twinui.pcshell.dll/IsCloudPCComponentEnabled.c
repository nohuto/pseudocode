/*
 * XREFs of ?IsCloudPCComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 */

char __fastcall IsCloudPCComponentEnabled(CloudPCHelpers *a1)
{
  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(a1) )
  {
    return 1;
  }
  else
  {
    return AreVirtualDesktopsEnabled();
  }
}
