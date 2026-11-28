/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1800D0980
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUHSTRING__@@AEAPEAIAEAV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x18002BA38 (--0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV-$SimpleVectorIterator@PEAUHSTRING__@@V-$.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CF700 (--$_DoWithInvalidationCheck@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c67.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  unsigned int i; // r8d
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 *v5; // rax
  __int64 v6; // r10
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+88h] [rbp+18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+20h]
  _DWORD *v13; // [rsp+98h] [rbp+28h] BYREF
  va_list va1; // [rsp+98h] [rbp+28h]
  va_list va2; // [rsp+A0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _DWORD *);
  v10 = a2;
  *v13 = 0;
  for ( i = 0; i < v10; *(_QWORD *)(v11 + 8 * v3) = 0LL )
    v3 = i++;
  _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(v8, (__int64)va1, (__int64)va);
  v5 = _lambda_9c1d3ae3fdec7224feef156a9d8c194d_::_lambda_9c1d3ae3fdec7224feef156a9d8c194d_(
         v9,
         v4,
         (__int64)&v10,
         (__int64)va,
         (__int64)va1,
         (__int64)v8);
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_9c1d3ae3fdec7224feef156a9d8c194d_,_lambda_48e6874c9e86c6713401748605d5bc6f_>(
           v6,
           v5,
           (__int64)v8);
}
