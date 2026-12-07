/*
 * XREFs of ??$_Assign_counted_range@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@_K@Z
 * Callers:
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Copy_memmove_n@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@PEAU12@@std@@YAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@PEAU12@_K0@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 */

__int64 __fastcall std::vector<CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry>>::_Assign_counted_range<CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry *>(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  void *v3; // r14
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 size_of; // rax
  __int64 result; // rax
  __int64 *v12; // rdx
  void *v13; // r8
  unsigned __int64 v14; // rsi
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  unsigned __int64 i; // rbx

  v3 = *(void **)a1;
  v5 = a3;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( a3 <= v7 )
  {
    v13 = *(void **)a1;
    v14 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 3;
    if ( v5 <= v14 )
    {
      std::_Copy_memmove_n<CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry *,CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry *>(
        a2,
        v5,
        v13);
      result = (__int64)v3 + 8 * v5;
      *(_QWORD *)(a1 + 8) = result;
    }
    else
    {
      result = std::_Copy_memmove_n<CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry *,CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::LockedListEntry *>(
                 a2,
                 v14,
                 v13);
      v15 = *(__int64 **)(a1 + 8);
      v16 = &a2[v14];
      for ( i = v5 - v14; i; --i )
      {
        result = *v16++;
        *v15++ = result;
      }
      *(_QWORD *)(a1 + 8) = v15;
    }
  }
  else
  {
    v8 = 0x1FFFFFFFFFFFFFFFLL;
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v9 = v7 >> 1;
    if ( v7 <= 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v8 = v7 + v9;
      if ( v7 + v9 < a3 )
      {
        v8 = a3;
      }
    }
    if ( v3 )
    {
      std::_Deallocate<16>(v3, (struct std::nothrow_t *)(8 * v7));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    size_of = std::_Get_size_of_n<8>(v8);
    result = (__int64)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *(_QWORD *)a1 = result;
    v12 = (__int64 *)result;
    *(_QWORD *)(a1 + 8) = result;
    for ( *(_QWORD *)(a1 + 16) = result + 8 * v8; v5; --v5 )
    {
      result = *a2++;
      *v12++ = result;
    }
    *(_QWORD *)(a1 + 8) = v12;
  }
  return result;
}
