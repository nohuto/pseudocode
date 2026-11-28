/*
 * XREFs of ??_G?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_a4fcff2c7a44012305f5a3a02439cbf5_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800D2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_a4fcff2c7a44012305f5a3a02439cbf5_,-1,IPopupWindow *,IPopupCommand *>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
