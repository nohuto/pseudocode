/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x180222018
 * Callers:
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803350FC (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180335EC0 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180336170 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180336390 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x18033654C (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180337B6C (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4 @ 0x1806067D2 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$4.c)
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2 @ 0x1806067E4 (_CObservableItemCollectionSink--OnItemsDeleted_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
