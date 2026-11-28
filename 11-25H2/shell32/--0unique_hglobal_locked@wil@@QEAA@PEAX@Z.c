/*
 * XREFs of ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026618C
 * Callers:
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18026750C (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     LoadDragImageSource @ 0x18028D904 (LoadDragImageSource.c)
 *     SaveDragImageSource @ 0x18028E360 (SaveDragImageSource.c)
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B6EB0 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B7154 (-GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

wil::unique_hglobal_locked *__fastcall wil::unique_hglobal_locked::unique_hglobal_locked(
        wil::unique_hglobal_locked *this,
        void *a2)
{
  LPVOID v3; // rax

  *(_QWORD *)this = a2;
  v3 = GlobalLock(a2);
  *((_QWORD *)this + 1) = v3;
  if ( !v3 )
    *(_QWORD *)this = 0LL;
  return this;
}
