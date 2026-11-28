/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800A06A0
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x18009F200 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x18009F3D8 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     CDUIViewFrame_CreateInstance @ 0x1801BD990 (CDUIViewFrame_CreateInstance.c)
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ @ 0x180424000 (-Release@CDUIViewFrame@@WBA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ @ 0x180424010 (-Release@CDUIViewFrame@@WBI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x180424020 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ @ 0x180424030 (-Release@CDUIViewFrame@@WCI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ @ 0x180424040 (-Release@CDUIViewFrame@@WDA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ @ 0x180424050 (-Release@CDUIViewFrame@@WDI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ @ 0x180424060 (-Release@CDUIViewFrame@@WEA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ @ 0x180424070 (-Release@CDUIViewFrame@@WEI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WFA@EAAKXZ @ 0x180424080 (-Release@CDUIViewFrame@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x1804238E0 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1u);
  return v1;
}
