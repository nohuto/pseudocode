/*
 * XREFs of ??1FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@XZ @ 0x180210518
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@K@Z @ 0x1802D7C64 (--$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelem.c)
 *     ??1_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEAA@XZ @ 0x1802DA7B0 (--1_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEAA@XZ.c)
 *     ??1?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA840 (--1-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@UEA.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::~FolderViewModeTraceContext(
        void **a1)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(a1 + 4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(a1 + 2);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(a1, 0LL);
}
