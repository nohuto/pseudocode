/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801B6664
 * Callers:
 *     _DesktopData::FixupShiftedLinkProblems_::_1_::dtor$0 @ 0x1805FE3F1 (_DesktopData--FixupShiftedLinkProblems_--_1_--dtor$0.c)
 *     _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0 @ 0x1805FE439 (_DesktopDictionary--WriteIconNameTable_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0 @ 0x1805FE680 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1 @ 0x1805FE6A0 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$1.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2 @ 0x1805FE6E4 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$2.c)
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$0 @ 0x1805FF565 (_IconLayoutEngine--UpdateView_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$0 @ 0x18060287D (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$0.c)
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0 @ 0x18060CAA5 (_DesktopData--CopyFromLinkTargetAndUnlink_--_1_--dtor$0.c)
 *     _DesktopData::LinkTo_::_1_::dtor$3 @ 0x18060CAC9 (_DesktopData--LinkTo_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(
        void **a1)
{
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(a1);
}
