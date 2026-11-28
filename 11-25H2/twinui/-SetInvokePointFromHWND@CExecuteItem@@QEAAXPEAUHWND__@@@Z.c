/*
 * XREFs of ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180375960
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012C3C8 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801B79AC (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803AFB60 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromHWND(CExecuteItem *this, HWND a2)
{
  LONG left; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  if ( GetWindowRect(a2, &Rect) )
  {
    left = Rect.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 24) = left;
    *((_DWORD *)this + 25) = Rect.top;
  }
}
