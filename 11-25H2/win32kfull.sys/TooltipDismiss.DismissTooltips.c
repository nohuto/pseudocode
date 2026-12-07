/*
 * XREFs of ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 *     _PostMessage
 *     HMValidateHandleNoSecure
 */

void __fastcall TooltipDismiss::DismissTooltips(TooltipDismiss *this, __int64 a2)
{
  __int64 v2; // rdx
  TooltipDismiss *v3; // rcx
  _QWORD *i; // rbx
  struct tagWND *v5; // rax

  for ( i = *(_QWORD **)(W32GetUserSessionState(this, a2) + 58688); i; i = (_QWORD *)i[1] )
  {
    v5 = (struct tagWND *)HMValidateHandleNoSecure(*i, 1);
    if ( v5 )
    {
      PostMessage(v5, 0x345u, 0LL, 0LL);
    }
  }
  TooltipDismiss::ClearTooltipRegisteredList(v3, v2);
}
