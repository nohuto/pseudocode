/*
 * XREFs of ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z
 * Callers:
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     LoadDragImageSource
 *     SaveDragImageSource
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
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
