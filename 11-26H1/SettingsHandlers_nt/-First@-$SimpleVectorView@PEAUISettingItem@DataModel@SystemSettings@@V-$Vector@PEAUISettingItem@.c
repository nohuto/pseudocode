/*
 * XREFs of ?First@?$SimpleVectorView@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUISettingItem@DataModel@SystemSettings@@@345@@Z @ 0x180034170
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_123b09c44e5d9e03d5534609fc091e6c_@@V_lambda_f8f91bcac758a2c5865ec2b4214e4dd1_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_123b09c44e5d9e03d5534609fc091e6c_@@AEBV_lambda_f8f91bcac758a2c5865ec2b4214e4dd1_@@@Z @ 0x1800268F4 (--$Do@V_lambda_123b09c44e5d9e03d5534609fc091e6c_@@V_lambda_f8f91bcac758a2c5865ec2b4214e4dd1_@@@-.c)
 *     ??0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@2@@Z @ 0x18002BA60 (--0_lambda_24bd8fc070818ccaf49523ad64560b1b_@@QEAA@AEBUhstring@winrt@@PEBU-$vector_view_base@U-$.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,XWinRT::IntVersionTag,1>::First(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a2 = 0LL;
  v6 = &v7;
  v2 = _lambda_24bd8fc070818ccaf49523ad64560b1b_::_lambda_24bd8fc070818ccaf49523ad64560b1b_(v5, a1 - 16, (__int64)&v7);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_123b09c44e5d9e03d5534609fc091e6c_,_lambda_f8f91bcac758a2c5865ec2b4214e4dd1_>(
           (int *)(v3 + 80),
           *(_QWORD *)(v3 + 72),
           (_QWORD **)v2,
           &v6);
}
