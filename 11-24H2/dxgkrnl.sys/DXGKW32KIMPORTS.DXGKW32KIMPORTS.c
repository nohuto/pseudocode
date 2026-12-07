/*
 * XREFs of ??0DXGKW32KIMPORTS@@QEAA@PEAX@Z
 * Callers:
 *     ??0W32KIMPORTS@@QEAA@PEAX@Z
 * Callees:
 *     ??0?$Win32kFunction@$$A6AJPEAU_W32THREAD@@@Z@@QEAA@PEAXPEBDP6AJPEAU_W32THREAD@@@Z@Z
 */

DXGKW32KIMPORTS *__fastcall DXGKW32KIMPORTS::DXGKW32KIMPORTS(DXGKW32KIMPORTS *this, void *a2)
{
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    this,
    a2,
    "UserIsCurrentProcessImmersive",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 1,
    a2,
    "ReferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 2,
    a2,
    "DereferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  return this;
}
