/*
 * XREFs of ?_InitClipboardFormats@@YAXXZ @ 0x1800E8CA0
 * Callers:
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800E7F4C (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E89AC (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180223AEC (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18025FE1C (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18026AB3C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z @ 0x1804227FC (-DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z.c)
 * Callees:
 *     <none>
 */

void _InitClipboardFormats(void)
{
  if ( !g_cfAsyncFlag_Storage )
  {
    g_cfURL_Storage = RegisterClipboardFormatW(L"UniformResourceLocator");
    g_cfHIDA_Storage = RegisterClipboardFormatW(L"Shell IDList Array");
    RegisterClipboardFormatW(L"FileGroupDescriptor");
    RegisterClipboardFormatW(L"FileGroupDescriptorW");
    g_cfOFFSETS_Storage = RegisterClipboardFormatW(L"Shell Object Offsets");
    g_cfEnterpriseId_Storage = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
    g_cfAsyncFlag_Storage = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfFilePropertyStore_Storage = RegisterClipboardFormatW(L"FilePropertyStore");
    g_cfFilePropertyStoreByteSize_Storage = RegisterClipboardFormatW(L"FilePropertyStoreByteSize");
  }
}
