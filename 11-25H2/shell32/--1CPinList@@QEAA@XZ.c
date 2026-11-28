/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x1801C4174
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804B3D50 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804B6840 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804B7AB8 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804B8760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804B8C30 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     _CPinnedList::IsPinned_::_1_::dtor$0 @ 0x180601238 (_CPinnedList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedList::Resolve_::_1_::dtor$0 @ 0x18060124A (_CPinnedList--Resolve_--_1_--dtor$0.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3 @ 0x180609EE2 (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$3.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$5 @ 0x18060A16D (_CPinnedList--InternalModify_--_1_--dtor$5.c)
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0 @ 0x18060A1D9 (_CPinnedList--ItemChangeNotify_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 */

void __fastcall CPinList::~CPinList(CPinList *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 1);
  if ( *(_QWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, (PFNDAENUMCALLBACK)PINENTRY::DestroyCallback, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
