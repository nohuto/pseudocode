/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x180167040
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x1802C6FC0 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x1802C6FD0 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x1802C6FE0 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@W7EAAKXZ @ 0x1803C2750 (-AddRef@CShellDispatch@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x1803C2760 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x1803C2770 (-AddRef@CCDBurnFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1803C2780 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCI@EAAKXZ @ 0x1803C2790 (-AddRef@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WDI@EAAKXZ @ 0x1803E0CF0 (-AddRef@CCDBurnFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x1803F3220 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x1803F3240 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x1803F3260 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
