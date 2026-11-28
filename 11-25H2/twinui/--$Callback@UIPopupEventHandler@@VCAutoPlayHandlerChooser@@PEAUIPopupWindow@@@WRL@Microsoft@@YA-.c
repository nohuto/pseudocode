/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAutoPlayHandlerChooser@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180169D7C
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800B46E4 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_@@@Z @ 0x180169E08 (--$Make@U-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_@.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>(
        volatile int **a1,
        __int64 a2,
        __int64 a3)
{
  volatile int **v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8[0] = a2;
  v8[1] = CAutoPlayHandlerChooser::OnDismiss;
  v4 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_,-1,IPopupWindow *>,_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_>(
                          &v9,
                          v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  *a1 = v5;
  if ( v6 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v6,
      v5);
  }
  return a1;
}
