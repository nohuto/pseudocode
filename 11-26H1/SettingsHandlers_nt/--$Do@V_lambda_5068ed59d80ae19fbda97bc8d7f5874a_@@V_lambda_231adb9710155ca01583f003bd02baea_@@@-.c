/*
 * XREFs of ??$Do@V_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@V_lambda_231adb9710155ca01583f003bd02baea_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@AEBV_lambda_231adb9710155ca01583f003bd02baea_@@@Z @ 0x1800CF068
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@V_lambda_231adb9710155ca01583f003bd02baea_@@@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@AEBV_lambda_231adb9710155ca01583f003bd02baea_@@@Z @ 0x1800CF6C8 (--$_DoWithInvalidationCheck@V_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@V_lambda_231adb9710155ca.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180025170 (--$-0V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSet.c)
 *     ??R_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@QEBAJXZ @ 0x1800D00F8 (--R_lambda_5068ed59d80ae19fbda97bc8d7f5874a_@@QEBAJXZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_5068ed59d80ae19fbda97bc8d7f5874a_,_lambda_231adb9710155ca01583f003bd02baea_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        _BYTE ***a4)
{
  unsigned int v4; // ebx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v4 = _lambda_5068ed59d80ae19fbda97bc8d7f5874a_::operator()(a3);
    XWinRT::IntVersionTag::IntVersionTag(&v9, a2);
    if ( a1[1] != v9 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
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
