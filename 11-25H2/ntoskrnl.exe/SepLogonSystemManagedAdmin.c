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

__int64 __fastcall SepLogonSystemManagedAdmin(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi

  v4 = -1073741822;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
    && ExGetExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost) )
  {
    v4 = guard_dispatch_icall_no_overrides(a1, a2);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  }
  return v4;
}
