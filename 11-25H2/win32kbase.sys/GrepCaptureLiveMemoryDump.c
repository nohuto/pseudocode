/*
 * XREFs of ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?assertDhpdev@SURFACE@@QEAA_NXZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     GreCreateDisplayDC
 *     HmgInsertObjectInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall GrepCaptureLiveMemoryDump(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v7; // [rsp+40h] [rbp-18h]

  LODWORD(v7) = (a6 & 1) != 0;
  return DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", a1, a2, a3, a4, a5, 0LL, 0LL, v7);
}
