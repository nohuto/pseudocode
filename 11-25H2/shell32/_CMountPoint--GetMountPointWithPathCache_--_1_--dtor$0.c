/*
 * XREFs of _CMountPoint::GetMountPointWithPathCache_::_1_::dtor$0 @ 0x18060CC04
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::GetMountPointWithPathCache_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)(a2 + 80));
}
