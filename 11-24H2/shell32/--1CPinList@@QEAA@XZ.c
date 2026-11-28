/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x1801CA2E4
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804A8370 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804AAF50 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804ACC40 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804AD170 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     _CPinnedList::IsPinned_::_1_::dtor$0 @ 0x1805E7553 (_CPinnedList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedList::Resolve_::_1_::dtor$0 @ 0x1805E75BF (_CPinnedList--Resolve_--_1_--dtor$0.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3 @ 0x1805F3070 (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$3.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$5 @ 0x1805F31D8 (_CPinnedList--InternalModify_--_1_--dtor$5.c)
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0 @ 0x1805F329E (_CPinnedList--ItemChangeNotify_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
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
