/*
 * XREFs of ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_GetChildElementCount(struct DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v4);
  if ( Children )
  {
    v1 = *Children & 0xFFFFFFF;
  }
  DirectUI::Value::Release(v4);
  return v1;
}
