/*
 * XREFs of ??$TryGetTypedProxy@VBamoDataSourceProxyImpl@BamoImpl@@UIDataSourceProxy@@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoDataSourceProxyImpl@1@I@Z
 * Callers:
 *     ?AddDataSource@BamoDataProviderProxyImpl@BamoImpl@@QEAAJI@Z
 *     ?RemoveDataSource@BamoDataProviderProxyImpl@BamoImpl@@QEAAJI@Z
 * Callees:
 *     ?TryGetProxy@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoProxyImpl@23@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct Microsoft::BamoImpl::BamoProxyImpl *__fastcall Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<BamoImpl::BamoDataSourceProxyImpl,IDataSourceProxy>(
        __int64 a1,
        unsigned int a2)
{
  struct Microsoft::BamoImpl::BamoProxyImpl *result; // rax

  result = Microsoft::BamoImpl::BaseBamoConnectionImpl::TryGetProxy(
             *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(a1 + 24) + 32LL),
             *(unsigned int *)(a1 + 36),
             a2);
  if ( result )
  {
    return (struct Microsoft::BamoImpl::BamoProxyImpl *)((unsigned __int64)result & -(__int64)((*(unsigned __int8 (__fastcall **)(struct Microsoft::BamoImpl::BamoProxyImpl *, GUID *))(*(_QWORD *)result + 64LL))(
                                                                                                 result,
                                                                                                 &GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf) != 0));
  }
  return result;
}
