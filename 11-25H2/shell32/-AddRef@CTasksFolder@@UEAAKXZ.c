/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x180160070
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x1802C8840 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x1802C8850 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x1802C8860 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@W7EAAKXZ @ 0x1803CA5F0 (-AddRef@CShellDispatch@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x1803CA600 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x1803CA610 (-AddRef@CCDBurnFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1803CA620 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCI@EAAKXZ @ 0x1803CA630 (-AddRef@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WDI@EAAKXZ @ 0x1803E8E90 (-AddRef@CCDBurnFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x1803FB640 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x1803FB660 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x1803FB680 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
