/*
 * XREFs of ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?DeletePDAKeyIfPhysicalDeviceAccessed@CloudPCHelpers@@YAXXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 * Callees:
 *     ?IsPhysicalDeviceAccessPolicyOnCADScreenEnabled@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled@CloudPCHelpers@@YA_NXZ
 */

char __fastcall CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(CloudPCHelpers *this)
{
  CloudPCHelpers *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( CloudPCHelpers::IsPhysicalDeviceAccessPolicyOnCADScreenEnabled(this)
    || CloudPCHelpers::IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled(v1) )
  {
    return 1;
  }
  return v2;
}
