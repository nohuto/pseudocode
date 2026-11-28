/*
 * XREFs of ??1?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013677C
 * Callers:
 *     ??_G?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180136F10 (--_G-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85d.c)
 *     ??_E?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014AF70 (--_E-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0-0.c)
 *     ??_ECAppItemPropertyStoreFactory@@UEAAPEAXI@Z @ 0x180282A90 (--_ECAppItemPropertyStoreFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>::~DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
