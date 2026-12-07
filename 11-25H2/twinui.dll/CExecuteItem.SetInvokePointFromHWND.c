/*
 * XREFs of ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     _anonymous_namespace_::s_ExecuteUriScheme
 * Callees:
 *     __security_check_cookie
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
