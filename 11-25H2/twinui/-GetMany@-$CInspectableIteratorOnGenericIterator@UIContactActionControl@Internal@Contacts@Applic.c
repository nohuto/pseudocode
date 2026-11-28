/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1800D63F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??1?$CSimplePointerArray@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$CTContainer_PolicyRelease@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@@@@QEAA@XZ @ 0x1800FE420 (--1-$CSimplePointerArray@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // ebx
  void *v9; // r8
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h]

  v4 = a2;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0;
  *a4 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)&v15,
          (unsigned int)v4,
          v9);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = v15;
    v16 = v4;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v11 + 72LL))(
            v11,
            (unsigned int)v4,
            v15,
            a4);
    if ( v10 >= 0 )
    {
      if ( *a4 > (unsigned int)v4 )
      {
        v10 = -2147024774;
      }
      else
      {
        v10 = 0;
        if ( *a4 )
        {
          do
          {
            v13 = *(_QWORD *)(v12 + 8LL * v8);
            *((_QWORD *)a3 + v8) = v13;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            ++v8;
          }
          while ( v8 < *a4 );
        }
      }
    }
  }
  CSimplePointerArray<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,CTContainer_PolicyRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,CSimpleArrayStandardCompareHelper<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::~CSimplePointerArray<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,CTContainer_PolicyRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,CSimpleArrayStandardCompareHelper<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(&v15);
  return (unsigned int)v10;
}
