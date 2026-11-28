/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x180118308
 * Callers:
 *     ?InsertAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z @ 0x180120A7C (-InsertAt@-$vector_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uh.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1800E3CDC (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAAEAUhstring@winrt@@AEBU23@@Z @ 0x180117B80 (--$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x180117BB0 (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 *     ??$construct@Uhstring@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@AEBU34@@Z @ 0x1801181B8 (--$construct@Uhstring@winrt@@AEBU12@@-$_Default_allocator_traits@V-$allocator@Uhstring@winrt@@@s.c)
 *     ??$construct@Uhstring@winrt@@U12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@$$QEAU34@@Z @ 0x1801181CC (--$construct@Uhstring@winrt@@U12@@-$_Default_allocator_traits@V-$allocator@Uhstring@winrt@@@std@.c)
 */

winrt::hstring **__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        _QWORD *a1,
        winrt::hstring **a2,
        __int64 *a3,
        const struct winrt::hstring *a4)
{
  __int64 *v4; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rdx
  volatile signed __int32 *v13[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = (__int64 *)a1[1];
  if ( v4 == (__int64 *)a1[2] )
  {
    *a2 = std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(a1, (__int64)a3, a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::hstring>::_Emplace_back_with_unused_capacity<winrt::hstring const &>((__int64)a1, (__int64)a4);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring const &>(
        (__int64)a1,
        (winrt::hstring *)v13,
        a4);
      v8 = v4 - 1;
      std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring>(
        v9,
        v4,
        v4 - 1);
      a1[1] += 8LL;
      while ( v8 != a3 )
      {
        if ( --v4 != --v8 )
        {
          v10 = *v8;
          *v8 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(v4, v10);
        }
      }
      if ( a3 != (__int64 *)v13 )
      {
        v11 = v13[0];
        v13[0] = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, (__int64)v11);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
    }
    *a2 = (winrt::hstring *)a3;
  }
  return a2;
}
