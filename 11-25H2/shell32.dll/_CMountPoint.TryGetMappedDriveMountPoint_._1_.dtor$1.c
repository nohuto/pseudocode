/*
 * XREFs of _CMountPoint::TryGetMappedDriveMountPoint_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CMountPoint::TryGetMappedDriveMountPoint_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)(a2 + 64));
}
