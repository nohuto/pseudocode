/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$4 @ 0x18036704C
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@YAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@0@@Z @ 0x1800EAE50 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V-$allocator@UtagDIAGNOSTIC_COLLECTIO.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_4(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // r8
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 *v6; // rbx

  v3 = (char *)a2[21];
  a2[7] = v3;
  v4 = a2[20];
  a2[8] = v4;
  v5 = (void *)a2[23];
  a2[9] = v5;
  v6 = (__int64 *)a2[4];
  std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v5, *v6, v3);
  a2[6] = 0LL;
  *v6 = v4;
  throw;
}
