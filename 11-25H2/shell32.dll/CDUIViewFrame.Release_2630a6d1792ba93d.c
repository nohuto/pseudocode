/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ
 *     ?Release@CDUIViewFrame@@WFA@EAAKXZ
 *     CDUIViewFrame_CreateInstance
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    CDUIViewFrame::`vector deleting destructor'(this, 1);
  }
  return v1;
}
