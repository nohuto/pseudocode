/*
 * XREFs of ?GetAt@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180034650
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_6640a54f8a6826d90a966bc75fc90773_@@V_lambda_0d2d1cd30c51883913268e5ec293ea23_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBV_lambda_6640a54f8a6826d90a966bc75fc90773_@@AEBV_lambda_0d2d1cd30c51883913268e5ec293ea23_@@@Z @ 0x180026DC4 (--$Do@V_lambda_6640a54f8a6826d90a966bc75fc90773_@@V_lambda_0d2d1cd30c51883913268e5ec293ea23_@@@-.c)
 *     ??0_lambda_6c6b6f1fe63856b22f29ff8c9605127d_@@QEAA@PEAV?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIInspectable@@@Z @ 0x18002BA74 (--0_lambda_6c6b6f1fe63856b22f29ff8c9605127d_@@QEAA@PEAV-$SimpleVectorView@PEAUIInspectable@@V-$V.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::GetAt(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 **v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  *a3 = 0LL;
  v7 = &v9;
  v3 = _lambda_6c6b6f1fe63856b22f29ff8c9605127d_::_lambda_6c6b6f1fe63856b22f29ff8c9605127d_(
         v6,
         a1,
         (__int64)&v8,
         (__int64)&v9);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_6640a54f8a6826d90a966bc75fc90773_,_lambda_0d2d1cd30c51883913268e5ec293ea23_>(
           (unsigned int *)(v4 + 80),
           *(_QWORD *)(v4 + 72),
           (__int64)v3,
           &v7);
}
