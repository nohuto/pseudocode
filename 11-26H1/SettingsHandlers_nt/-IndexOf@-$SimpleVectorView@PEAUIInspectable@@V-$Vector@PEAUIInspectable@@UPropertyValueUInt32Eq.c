/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1800399F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_0418813e53d66c122d07adde00498acf_@@V_lambda_0d5fad3caa2c8d0d641114676027eea2_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_0418813e53d66c122d07adde00498acf_@@AEBV_lambda_0d5fad3caa2c8d0d641114676027eea2_@@@Z @ 0x180026728 (--$Do@V_lambda_0418813e53d66c122d07adde00498acf_@@V_lambda_0d5fad3caa2c8d0d641114676027eea2_@@@-.c)
 *     ??0_lambda_0418813e53d66c122d07adde00498acf_@@QEAA@PEAV?$SimpleVectorView@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEAIAEAPEAE@Z @ 0x18002BA18 (--0_lambda_0418813e53d66c122d07adde00498acf_@@QEAA@PEAV-$SimpleVectorView@PEAUISettingItem@DataM.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::IndexOf(
        __int64 a1,
        ...)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  _QWORD v4[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v5[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+18h] BYREF
  va_list va; // [rsp+78h] [rbp+18h]
  _DWORD *v8; // [rsp+80h] [rbp+20h] BYREF
  va_list va1; // [rsp+80h] [rbp+20h]
  _BYTE *v10; // [rsp+88h] [rbp+28h] BYREF
  va_list va2; // [rsp+88h] [rbp+28h]
  va_list va3; // [rsp+90h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v10 = va_arg(va3, _BYTE *);
  *v8 = 0;
  *v10 = 0;
  va_copy((va_list)v4, va1);
  va_copy((va_list)&v4[1], va2);
  v1 = _lambda_0418813e53d66c122d07adde00498acf_::_lambda_0418813e53d66c122d07adde00498acf_(
         v5,
         a1,
         (__int64)va,
         (__int64)va1,
         (__int64)va2);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_0418813e53d66c122d07adde00498acf_,_lambda_0d5fad3caa2c8d0d641114676027eea2_>(
           (unsigned int *)(v2 + 80),
           *(_QWORD *)(v2 + 72),
           (_QWORD **)v1,
           (__int64)v4);
}
