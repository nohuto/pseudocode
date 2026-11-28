/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180015240
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180013D70 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180013F48 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18001518C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     CDUIViewFrame_CreateInstance @ 0x1801B7D40 (CDUIViewFrame_CreateInstance.c)
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ @ 0x18042C480 (-Release@CDUIViewFrame@@WBA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ @ 0x18042C490 (-Release@CDUIViewFrame@@WBI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x18042C4A0 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ @ 0x18042C4B0 (-Release@CDUIViewFrame@@WCI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ @ 0x18042C4C0 (-Release@CDUIViewFrame@@WDA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ @ 0x18042C4D0 (-Release@CDUIViewFrame@@WDI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ @ 0x18042C4E0 (-Release@CDUIViewFrame@@WEA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ @ 0x18042C4F0 (-Release@CDUIViewFrame@@WEI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WFA@EAAKXZ @ 0x18042C500 (-Release@CDUIViewFrame@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18042BD60 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1u);
  return v1;
}
