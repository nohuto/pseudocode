/*
 * XREFs of ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 *__fastcall std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=(__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v8, a2);
  v4 = *v3;
  *v3 = *a1;
  *a1 = v4;
  v5 = v3[1];
  v3[1] = a1[1];
  v6 = v8[1];
  a1[1] = v5;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  return a1;
}
