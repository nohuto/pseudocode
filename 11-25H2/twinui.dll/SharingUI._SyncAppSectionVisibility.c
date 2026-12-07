/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall SharingUI::_SyncAppSectionVisibility(
        SharingUI *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  unsigned int ChildElementCount; // eax
  SharingUI *v6; // rcx

  ChildElementCount = DUI_GetChildElementCount(a2);
  *a3 = ChildElementCount;
  return SharingUI::_ShowSection(v6, a2, ChildElementCount != 0);
}
