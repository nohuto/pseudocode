/*
 * XREFs of ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x1801CE6D0
 * Callers:
 *     ?init_apartment@winrt@@YAXW4apartment_type@1@@Z @ 0x1801CE6E8 (-init_apartment@winrt@@YAXW4apartment_type@1@@Z.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x1802A2084 (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ?check_scope@input_scope@impl@winrt@@QEBAXXZ @ 0x1802A4C28 (-check_scope@input_scope@impl@winrt@@QEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::slim_source_location::current(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}
