/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D2D40
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_469cc8bd3b0157df6c1f961550c6e2f6_@@V_lambda_b14f361550ff4a0a9f35be959ebfb6d8_@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_469cc8bd3b0157df6c1f961550c6e2f6_@@AEBV_lambda_b14f361550ff4a0a9f35be959ebfb6d8_@@@Z @ 0x1800CF6AC (--$_DoWithInvalidationCheck@V_lambda_469cc8bd3b0157df6c1f961550c6e2f6_@@V_lambda_b14f361550ff4a0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::get_Current(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  _QWORD *v3; // rax
  HSTRING ***v4; // r9
  __int64 v5; // r10
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a2 = 0LL;
  _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v9, (__int64)&v8);
  v3 = _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(v7, v2, (__int64)&v8);
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_469cc8bd3b0157df6c1f961550c6e2f6_,_lambda_b14f361550ff4a0a9f35be959ebfb6d8_>(
           v5,
           (_QWORD **)v3,
           v4);
}
