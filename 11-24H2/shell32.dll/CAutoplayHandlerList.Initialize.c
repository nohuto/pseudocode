/*
 * XREFs of ?Initialize@CAutoplayHandlerList@@QEAAJXZ
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     DPA_Create
 */

__int64 __fastcall CAutoplayHandlerList::Initialize(CAutoplayHandlerList *this)
{
  HDPA v2; // rax

  v2 = DPA_Create(8);
  *((_QWORD *)this + 2) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
