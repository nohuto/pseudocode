/*
 * XREFs of _CreateDriveProps_::_1_::dtor$2 @ 0x1805E736F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDriveProps_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)(a2 + 32));
}
