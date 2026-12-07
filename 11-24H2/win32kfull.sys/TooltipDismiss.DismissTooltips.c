/*
 * XREFs of ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 *     _PostMessage
 *     HMValidateHandleNoSecure
 */

void __fastcall TooltipDismiss::DismissTooltips(TooltipDismiss *this)
{
  __int64 v1; // rdx
  TooltipDismiss *v2; // rcx
  __int64 *i; // rbx
  struct tagWND *v4; // rax

  for ( i = *(__int64 **)(W32GetUserSessionState(this) + 58688); i; i = (__int64 *)i[1] )
  {
    LOBYTE(v1) = 1;
    v4 = (struct tagWND *)HMValidateHandleNoSecure(*i, v1);
    if ( v4 )
    {
      PostMessage(v4, 0x345u, 0LL, 0LL);
    }
  }
  TooltipDismiss::ClearTooltipRegisteredList(v2);
}
