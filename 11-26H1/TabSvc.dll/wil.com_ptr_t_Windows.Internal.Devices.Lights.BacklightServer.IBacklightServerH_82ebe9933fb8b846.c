/*
 * XREFs of ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
