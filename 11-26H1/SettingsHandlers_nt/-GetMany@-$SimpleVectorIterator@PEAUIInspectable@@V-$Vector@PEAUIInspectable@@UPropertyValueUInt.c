/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x180036590
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_0911a1fc6d144428e96e4de4a06db5da_@@AEBV_lambda_7695d039132672c038dd06cc47048a15_@@@Z @ 0x18002680C (--$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@-.c)
 *     ??0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUHSTRING__@@AEAPEAIAEAV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x18002BA38 (--0_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@QEAA@PEAV-$SimpleVectorIterator@PEAUHSTRING__@@V-$.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  unsigned int i; // r8d
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // r10
  _QWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v8[6]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+18h] BYREF
  __int64 v10; // [rsp+90h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+20h]
  _DWORD *v12; // [rsp+98h] [rbp+28h] BYREF
  va_list va1; // [rsp+98h] [rbp+28h]
  va_list va2; // [rsp+A0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _DWORD *);
  v9 = a2;
  *v12 = 0;
  for ( i = 0; i < v9; *(_QWORD *)(v10 + 8 * v3) = 0LL )
    v3 = i++;
  va_copy((va_list)v7, va1);
  va_copy((va_list)&v7[1], va);
  v4 = _lambda_9c1d3ae3fdec7224feef156a9d8c194d_::_lambda_9c1d3ae3fdec7224feef156a9d8c194d_(
         v8,
         a1,
         (__int64)&v9,
         (__int64)va,
         (__int64)va1,
         (__int64)v7);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_0911a1fc6d144428e96e4de4a06db5da_,_lambda_7695d039132672c038dd06cc47048a15_>(
           (unsigned int *)(v5 + 80),
           *(_QWORD *)(v5 + 64),
           v4,
           (__int64)v7);
}
