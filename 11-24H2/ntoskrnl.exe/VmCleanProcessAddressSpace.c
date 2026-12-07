/*
 * XREFs of VmCleanProcessAddressSpace
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     ExWaitForRundownProtectionRelease
 *     FsRtlAcquirePushLockExclusive
 *     VmpReleasePushLockExclusive
 */

void __fastcall VmCleanProcessAddressSpace(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 1648);
  if ( v1 )
  {
    FsRtlAcquirePushLockExclusive((unsigned __int64 *)(v1 + 120));
    *(_WORD *)(v1 + 138) |= 1u;
    VmpReleasePushLockExclusive((volatile signed __int64 *)(v1 + 120));
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)VmpExtensionHost) )
    {
      guard_dispatch_icall_no_overrides(a1);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)VmpExtensionHost);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 128));
  }
}
