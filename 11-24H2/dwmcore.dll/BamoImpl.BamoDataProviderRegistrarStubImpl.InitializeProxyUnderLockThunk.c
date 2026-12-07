/*
 * XREFs of ?InitializeProxyUnderLockThunk@BamoDataProviderRegistrarStubImpl@BamoImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoImpl::BamoDataProviderRegistrarStubImpl::InitializeProxyUnderLockThunk(
        BamoImpl::BamoDataProviderRegistrarStubImpl *this)
{
  return (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 48LL))(
           *((_QWORD *)this + 3) - 16LL,
           (char *)this - 16);
}
