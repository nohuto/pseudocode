/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1800F4B58
 * Callers:
 *     _std::unordered_set_HWND_____std::hash_HWND______std::equal_to_HWND______std::allocator_HWND_______::unordered_set_HWND_____std::hash_HWND______std::equal_to_HWND______std::allocator_HWND________::_1_::dtor$1 @ 0x1803B8712 (_std--unordered_set_HWND_____std--hash_HWND______std--equal_to_HWND______std--allocator_HWND____.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@?$_List_node@PEAUHWND__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F4BD8 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@-$_List_node@PEAUHWND_.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::_List_node<HWND__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HWND__ *,void *>>>(a1, *a1);
  std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x18);
}
