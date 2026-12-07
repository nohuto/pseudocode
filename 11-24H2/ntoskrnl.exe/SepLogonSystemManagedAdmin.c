/*
 * XREFs of SepLogonSystemManagedAdmin
 * Callers:
 *     NtQueryInformationToken
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SepLogonSystemManagedAdmin(__int64 a1)
{
  unsigned int v2; // edi

  v2 = -1073741822;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
    && ExGetExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost) )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  }
  return v2;
}
