/*
 * XREFs of ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18030E514
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030D868 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030E730 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SharingUI::_ShowSection(SharingUI *this, struct DirectUI::Element *a2, unsigned __int8 a3)
{
  return DirectUI::Element::SetLayoutPos(a2, 4 * a3 - 3);
}
