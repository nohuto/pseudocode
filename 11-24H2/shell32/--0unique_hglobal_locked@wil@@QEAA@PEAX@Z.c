/*
 * XREFs of ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026986C
 * Callers:
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18026ABEC (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B5780 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B5A24 (-GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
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
