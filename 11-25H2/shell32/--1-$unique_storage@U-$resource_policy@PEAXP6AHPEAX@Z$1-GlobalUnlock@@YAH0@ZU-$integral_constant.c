/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180266304
 * Callers:
 *     ??1unique_hglobal_locked@wil@@QEAA@XZ @ 0x180266548 (--1unique_hglobal_locked@wil@@QEAA@XZ.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18026750C (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     LoadDragImageSource @ 0x18028D904 (LoadDragImageSource.c)
 *     SaveDragImageSource @ 0x18028E360 (SaveDragImageSource.c)
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B6EB0 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B7154 (-GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ @ 0x1804C0964 (--1-$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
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
    return GlobalUnlock(v1);
  return result;
}
