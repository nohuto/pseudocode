/*
 * XREFs of _lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_
 * Callers:
 *     ?OnCoreKeyboardHardwareKeyboardUIEnabled@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@45678@@Z
 *     ?OnDisplayChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?OnDpiChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_f4d9993127ecb2bfa960e43a66893c59_::_lambda_f4d9993127ecb2bfa960e43a66893c59_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
