/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18022F220
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18022CC70 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180230870 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180231B10 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x180231EA0 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802334C8 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x180234994 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  string = 0LL;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a2, (struct Windows::Internal::String *)&string);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, a3);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
