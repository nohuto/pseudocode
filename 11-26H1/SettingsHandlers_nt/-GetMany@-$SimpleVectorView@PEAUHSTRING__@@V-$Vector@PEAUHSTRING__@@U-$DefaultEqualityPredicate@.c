/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1800D0A10
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUHSTRING__@@AEAPEAIAEAV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x18002BA38 (--0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV-$SimpleVectorIterator@PEAUHSTRING__@@V-$.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@V_lambda_0df0e8ab016c6ff11891514ec13bd935_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@AEBV_lambda_0df0e8ab016c6ff11891514ec13bd935_@@@Z @ 0x1800CF690 (--$_DoWithInvalidationCheck@V_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@V_lambda_0df0e8ab016c6ff.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[6]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+88h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+20h] BYREF
  __int64 v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v5 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v14 )
        break;
      a4 = v15;
    }
  }
  *a5 = 0;
  _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(
    &v11,
    (__int64)&a5,
    (__int64)&v15);
  v7 = _lambda_9c1d3ae3fdec7224feef156a9d8c194d_::_lambda_9c1d3ae3fdec7224feef156a9d8c194d_(
         v12,
         v6,
         (__int64)&v13,
         (__int64)&v14,
         (__int64)&v15,
         (__int64)&a5);
  return Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_13c2d81bfe4e22c4c863fe19705b33eb_,_lambda_0df0e8ab016c6ff11891514ec13bd935_>(
           v9,
           (__int64)v7,
           v8);
}
