/*
 * XREFs of ??$Callback@U?$IEventHandler@_N@Foundation@Windows@@VCAudioFlyoutController@@PEAUIInspectable@@_N@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@PEAVCAudioFlyoutController@@P83@EAAJPEAUIInspectable@@_N@Z@Z @ 0x18035CB54
 * Callers:
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B7C (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@V_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@@Z @ 0x18035CBE4 (--$Make@U-$DelegateInvokeHelper@U-$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<bool>,CAudioFlyoutController,IInspectable *,bool>(
        volatile int **a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  volatile int **v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a3;
  v9 = a2;
  v10 = v3;
  v5 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_,-1,IInspectable *,unsigned char>,_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_>(
                          &v11,
                          &v9);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v11;
  *a1 = v6;
  if ( v7 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v7,
      v6);
  }
  return a1;
}
