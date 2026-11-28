/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801BC354
 * Callers:
 *     _DesktopData::FixupShiftedLinkProblems_::_1_::dtor$0 @ 0x1805E7D11 (_DesktopData--FixupShiftedLinkProblems_--_1_--dtor$0.c)
 *     _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0 @ 0x1805E7D74 (_DesktopDictionary--WriteIconNameTable_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0 @ 0x1805E7FA0 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1 @ 0x1805E7FC0 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$1.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2 @ 0x1805E8004 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$2.c)
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$0 @ 0x1805E8480 (_IconLayoutEngine--UpdateView_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$0 @ 0x1805EC018 (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$0.c)
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0 @ 0x1805F522E (_DesktopData--CopyFromLinkTargetAndUnlink_--_1_--dtor$0.c)
 *     _DesktopData::LinkTo_::_1_::dtor$3 @ 0x1805F5252 (_DesktopData--LinkTo_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(
        void **a1)
{
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(a1);
}
