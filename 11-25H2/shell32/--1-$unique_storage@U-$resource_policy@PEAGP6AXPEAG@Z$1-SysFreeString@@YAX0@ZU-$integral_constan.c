/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180272F20
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180272F14 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x180274174 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1802B7D60 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x1802B8B20 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805FCAFC (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
