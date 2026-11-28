/*
 * XREFs of ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180115970
 * Callers:
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18010F568 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = SystemSettings::DataModel::Details::s_handlersResourceMapCache;
  SystemSettings::DataModel::Details::s_handlersResourceMapCache = 0LL;
  if ( v0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
