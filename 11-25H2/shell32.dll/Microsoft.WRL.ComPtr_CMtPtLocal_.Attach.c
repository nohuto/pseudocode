/*
 * XREFs of ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z
 * Callers:
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(CMountPoint **a1, CMountPoint *a2)
{
  CMountPoint *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = CMountPoint::Release(v4);
  }
  *a1 = a2;
  return result;
}
