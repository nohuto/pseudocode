/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ
 *     ??1unique_hglobal_locked@wil@@QEAA@XZ
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     LoadDragImageSource
 *     SaveDragImageSource
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return GlobalUnlock(v1);
  }
  return result;
}
