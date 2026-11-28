/*
 * XREFs of ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18022B084
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18016486C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180164DBC (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180400910 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayHandlerList::Initialize(CAutoplayHandlerList *this)
{
  HDPA v2; // rax

  v2 = DPA_Create(8);
  *((_QWORD *)this + 2) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
