/*
 * XREFs of ?InitFromMemory@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::InitFromMemory(void **a1)
{
  return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a1);
}
