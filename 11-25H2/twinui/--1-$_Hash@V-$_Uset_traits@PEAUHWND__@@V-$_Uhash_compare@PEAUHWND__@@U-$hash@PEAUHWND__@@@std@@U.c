/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800F4B84
 * Callers:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x18004EF48 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800D9C60 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ??1?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ @ 0x180110624 (--1-$unordered_set@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U-$equal_to@PEAUHWND__@@@3@V-$allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@?$_List_node@PEAUHWND__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F4BD8 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@-$_List_node@PEAUHWND_.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<HWND__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HWND__ *,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (struct std::nothrow_t *)0x18);
}
