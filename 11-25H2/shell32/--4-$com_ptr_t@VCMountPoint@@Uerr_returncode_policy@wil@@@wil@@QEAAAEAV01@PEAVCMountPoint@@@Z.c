/*
 * XREFs of ??4?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCMountPoint@@@Z @ 0x1805C66A4
 * Callers:
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z @ 0x1805C7DCC (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 */

CMountPoint **__fastcall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::operator=(
        CMountPoint **a1,
        volatile signed __int32 *a2)
{
  CMountPoint *v3; // rcx

  v3 = *a1;
  *a1 = (CMountPoint *)a2;
  if ( a2 )
    _InterlockedIncrement(a2 + 12);
  if ( v3 )
    CMountPoint::Release(v3);
  return a1;
}
