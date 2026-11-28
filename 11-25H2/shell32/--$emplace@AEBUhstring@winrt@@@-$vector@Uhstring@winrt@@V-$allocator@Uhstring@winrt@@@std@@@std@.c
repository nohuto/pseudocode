/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x180508F9C
 * Callers:
 *     ?InsertAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z @ 0x18050C368 (-InsertAt@-$vector_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uh.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180213E48 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18029C074 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAAEAUhstring@winrt@@AEBU23@@Z @ 0x180508790 (--$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x1805087BC (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 */

void ***__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        __int64 a1,
        void ***a2,
        void **a3,
        winrt::impl **a4)
{
  void **v4; // rdi
  void **v8; // r14
  void *v9; // rax
  void **v10; // rsi
  void *v11; // rdx
  void *v12; // rdx
  void *v14; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(void ***)(a1 + 8);
  if ( v4 == *(void ***)(a1 + 16) )
  {
    *a2 = std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>((void ***)a1, a3, a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::hstring>::_Emplace_back_with_unused_capacity<winrt::hstring const &>(a1, a4);
    }
    else
    {
      winrt::hstring::hstring((winrt::hstring *)&v14, a4);
      v8 = v4 - 1;
      v9 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v9;
      *(_QWORD *)(a1 + 8) += 8LL;
      if ( v4 - 1 != a3 )
      {
        v10 = v4 - 2;
        do
        {
          if ( --v4 != v10 )
          {
            v11 = *v10;
            *v10 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(v4, v11);
          }
          --v8;
          --v10;
        }
        while ( v8 != a3 );
      }
      if ( a3 != &v14 )
      {
        v12 = v14;
        v14 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v12);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    }
    *a2 = a3;
  }
  return a2;
}
