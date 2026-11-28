/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1800D1470
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_0418813e53d66c122d07adde00498acf_@@QEAA@PEAV?$SimpleVectorView@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEAIAEAPEAE@Z @ 0x18002BA18 (--0_lambda_0418813e53d66c122d07adde00498acf_@@QEAA@PEAV-$SimpleVectorView@PEAUISettingItem@DataM.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_0d642f9659514e0d2b618ec4c9ac6f08_@@V_lambda_af6f0f602fdd9696353e12fe1b997065_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_0d642f9659514e0d2b618ec4c9ac6f08_@@AEBV_lambda_af6f0f602fdd9696353e12fe1b997065_@@@Z @ 0x1800CF674 (--$_DoWithInvalidationCheck@V_lambda_0d642f9659514e0d2b618ec4c9ac6f08_@@V_lambda_af6f0f602fdd969.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::IndexOf(
        __int64 a1,
        ...)
{
  __int64 v1; // r11
  _QWORD *v2; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  _DWORD *v10; // [rsp+80h] [rbp+18h] BYREF
  va_list va1; // [rsp+80h] [rbp+18h]
  _BYTE *v12; // [rsp+88h] [rbp+20h] BYREF
  va_list va2; // [rsp+88h] [rbp+20h]
  va_list va3; // [rsp+90h] [rbp+28h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v12 = va_arg(va3, _BYTE *);
  *v10 = 0;
  *v12 = 0;
  _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(&v6, (__int64)va1, (__int64)va2);
  v2 = _lambda_0418813e53d66c122d07adde00498acf_::_lambda_0418813e53d66c122d07adde00498acf_(
         v7,
         v1,
         (__int64)va,
         (__int64)va1,
         (__int64)va2);
  return Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_0d642f9659514e0d2b618ec4c9ac6f08_,_lambda_af6f0f602fdd9696353e12fe1b997065_>(
           v4,
           (_QWORD **)v2,
           v3);
}
