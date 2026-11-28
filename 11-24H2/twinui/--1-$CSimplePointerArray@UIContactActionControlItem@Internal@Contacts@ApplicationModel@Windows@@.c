/*
 * XREFs of ??1?$CSimplePointerArray@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$CTContainer_PolicyRelease@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@@@@QEAA@XZ @ 0x1800FE4D0
 * Callers:
 *     ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1800D64A0 (-GetMany@-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@Applic.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474E8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSimplePointerArray<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,CTContainer_PolicyRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,CSimpleArrayStandardCompareHelper<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::~CSimplePointerArray<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,CTContainer_PolicyRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,CSimpleArrayStandardCompareHelper<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD *)(*a1 + 8 * i);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
