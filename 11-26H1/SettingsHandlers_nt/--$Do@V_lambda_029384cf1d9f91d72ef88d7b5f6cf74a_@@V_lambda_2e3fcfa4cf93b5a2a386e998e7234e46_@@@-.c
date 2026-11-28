/*
 * XREFs of ??$Do@V_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@V_lambda_2e3fcfa4cf93b5a2a386e998e7234e46_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@AEBV_lambda_2e3fcfa4cf93b5a2a386e998e7234e46_@@@Z @ 0x1800CEDD4
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@V_lambda_2e3fcfa4cf93b5a2a386e998e7234e46_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@AEBV_lambda_2e3fcfa4cf93b5a2a386e998e7234e46_@@@Z @ 0x1800CF658 (--$_DoWithInvalidationCheck@V_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@V_lambda_2e3fcfa4cf93b5a.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180025170 (--$-0V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSet.c)
 *     ??R_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@QEBAJXZ @ 0x1800D0010 (--R_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_@@QEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_029384cf1d9f91d72ef88d7b5f6cf74a_,_lambda_2e3fcfa4cf93b5a2a386e998e7234e46_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  unsigned int v7; // ebx
  __int64 *v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v7 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v7 = _lambda_029384cf1d9f91d72ef88d7b5f6cf74a_::operator()(a3);
    XWinRT::IntVersionTag::IntVersionTag(&v11, a2);
    if ( a1[1] != v11 )
    {
      *a1 = -2147483636;
      if ( (v7 & 0x80000000) != 0 )
      {
        RoTransformError(v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v8 = **a4;
        v9 = *v8;
        *v8 = 0LL;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v7, 0LL);
  }
  return v7;
}
