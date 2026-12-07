/*
 * XREFs of ??$TryGetTypedProxy@VBamoList_uint_ProxyImpl@dataprovider_AutoBamos@BamoImpl@Lib@Bamo@Microsoft@@UIList_uint_Proxy@2456@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoList_uint_ProxyImpl@dataprovider_AutoBamos@1Lib@Bamo@2@I@Z
 * Callers:
 *     ?UpdateRestrictToProcessIds@BamoDataSourceProxyImpl@BamoImpl@@QEAAJ_NI@Z
 * Callees:
 *     ?TryGetProxy@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoProxyImpl@23@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct Microsoft::BamoImpl::BamoProxyImpl *__fastcall Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<Microsoft::Bamo::Lib::BamoImpl::dataprovider_AutoBamos::BamoList_uint_ProxyImpl,Microsoft::Bamo::Lib::dataprovider_AutoBamos::IList_uint_Proxy>(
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
                                                                                                 &GUID_3f3c5667_949e_102f_9044_48a6a22b126b) != 0));
  }
  return result;
}
