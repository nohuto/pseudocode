/*
 * XREFs of ?get_HasCurrent@?$SimpleVectorIterator@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180048BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_92e7ecad47cc8d6d4fcd21547533eba6_@@V_lambda_2ede585967f6950fdd7c5fa74b325745_@@@?$SimpleVectorIterator@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_92e7ecad47cc8d6d4fcd21547533eba6_@@AEBV_lambda_2ede585967f6950fdd7c5fa74b325745_@@@Z @ 0x180028A4C (--$_DoWithInvalidationCheck@V_lambda_92e7ecad47cc8d6d4fcd21547533eba6_@@V_lambda_2ede585967f6950.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,XWinRT::IntVersionTag,1>::get_HasCurrent(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v6; // [rsp+48h] [rbp+10h] BYREF
  _BYTE **v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a2;
  *a2 = 0;
  v7 = &v6;
  v2 = _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(v5, (__int64)&v6, a1);
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_92e7ecad47cc8d6d4fcd21547533eba6_,_lambda_2ede585967f6950fdd7c5fa74b325745_>(
           v3,
           (__int64)v2,
           &v7);
}
