/*
 * XREFs of ??B?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 * Callers:
 *     ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}
