/*
 * XREFs of ??_E?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014AE60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@UEAA@XZ @ 0x180135E2C (--1-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0-0P.c)
 */

void *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>::~DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
