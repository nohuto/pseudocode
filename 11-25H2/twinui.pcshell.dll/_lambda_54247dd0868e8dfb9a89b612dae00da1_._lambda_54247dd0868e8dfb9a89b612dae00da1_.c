/*
 * XREFs of _lambda_54247dd0868e8dfb9a89b612dae00da1_::_lambda_54247dd0868e8dfb9a89b612dae00da1_
 * Callers:
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_54247dd0868e8dfb9a89b612dae00da1_::_lambda_54247dd0868e8dfb9a89b612dae00da1_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rcx

  v8 = *a2;
  *a1 = *a2;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[1] = a3;
  a1[2] = a4;
  a1[3] = a5;
  return a1;
}
