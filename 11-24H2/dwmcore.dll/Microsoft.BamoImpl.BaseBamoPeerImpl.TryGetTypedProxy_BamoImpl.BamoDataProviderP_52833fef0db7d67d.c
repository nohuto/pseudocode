/*
 * XREFs of ??$TryGetTypedProxy@VBamoDataProviderProxyImpl@BamoImpl@@UIDataProviderProxy@@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoDataProviderProxyImpl@1@I@Z
 * Callers:
 *     ?Register@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@QEAAJI@Z
 *     ?Unregister@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@QEAAJI@Z
 * Callees:
 *     ?TryGetProxy@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoProxyImpl@23@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct Microsoft::BamoImpl::BamoProxyImpl *__fastcall Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<BamoImpl::BamoDataProviderProxyImpl,IDataProviderProxy>(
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
                                                                                                 &GUID_00743519_95f8_851e_d0c4_819468336937) != 0));
  }
  return result;
}
