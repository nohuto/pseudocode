/*
 * XREFs of std::call_once__lambda_b845a5ef8d523a7a273348395baf5ff1___
 * Callers:
 *     ?IgnoreRelativeToFocusedElementShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ??$make_shared@VUIAutomationHelpers@KeyboardHosting@@$$V@std@@YA?AV?$shared_ptr@VUIAutomationHelpers@KeyboardHosting@@@0@XZ
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_b845a5ef8d523a7a273348395baf5ff1___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  HSTRING_HEADER *v4; // rax
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+8h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v5 = a1;
    v6 = 4LL;
    v4 = (HSTRING_HEADER *)std::make_shared<KeyboardHosting::UIAutomationHelpers,>(&v7);
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)(*(_QWORD *)a2 + 728LL), v4);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    LODWORD(v6) = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v5);
  }
}
