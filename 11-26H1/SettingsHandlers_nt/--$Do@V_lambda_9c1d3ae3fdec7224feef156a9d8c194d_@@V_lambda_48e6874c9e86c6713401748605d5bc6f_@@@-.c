/*
 * XREFs of ??$Do@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CF118
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CF700 (--$_DoWithInvalidationCheck@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c67.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180025170 (--$-0V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSet.c)
 *     ??$AtomicUpdate@V_lambda_0aa462ece116a2a535e409aad5b1e072_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0aa462ece116a2a535e409aad5b1e072_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CEC38 (--$AtomicUpdate@V_lambda_0aa462ece116a2a535e409aad5b1e072_@@V_lambda_48e6874c9e86c6713401748605d.c)
 *     ??R_lambda_48e6874c9e86c6713401748605d5bc6f_@@QEBA@XZ @ 0x1800D0078 (--R_lambda_48e6874c9e86c6713401748605d5bc6f_@@QEBA@XZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_9c1d3ae3fdec7224feef156a9d8c194d_,_lambda_48e6874c9e86c6713401748605d5bc6f_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v14[0] = &v15;
    v14[1] = a3[1];
    v14[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v15 = v8;
    v14[3] = v9;
    v4 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0aa462ece116a2a535e409aad5b1e072_,_lambda_48e6874c9e86c6713401748605d5bc6f_>(
           (volatile signed __int32 *)(v8 + 72),
           (__int64)v14,
           v10);
    XWinRT::IntVersionTag::IntVersionTag(&v15, a2);
    if ( a1[1] != (_DWORD)v15 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_48e6874c9e86c6713401748605d5bc6f_::operator()(a4, v11, v12);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
