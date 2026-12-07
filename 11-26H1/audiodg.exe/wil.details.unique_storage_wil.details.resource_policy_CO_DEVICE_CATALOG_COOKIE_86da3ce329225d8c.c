/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUCO_DEVICE_CATALOG_COOKIE__@@P6AJPEAU1@@Z$1?CoRevokeDeviceCatalog@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUCO_DEVICE_CATALOG_COOKIE__@@P6AJPEAU1@@Z$1?CoRevokeDeviceCatalog@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetModuleName@@YAXPEBGAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG4@Z
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>(
        CO_DEVICE_CATALOG_COOKIE *a1)
{
  CO_DEVICE_CATALOG_COOKIE v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return CoRevokeDeviceCatalog(v1);
  }
  return result;
}
