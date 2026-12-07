/*
 * XREFs of ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CAccessibilityDock::QueryWorkArea(
        CAccessibilityDock *this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Start,
      (__int64)a3,
      1u,
      &v8);
  }
  if ( !EqualRect(a2, (const RECT *)((char *)this + 108)) )
  {
    CopyRect((LPRECT)((char *)this + 108), a2);
    CAccessibilityDock::_ForceUndock((__int64 *)this - 11, 0);
  }
  SetRectEmpty(a3);
  if ( *((_DWORD *)this + 16) )
  {
    CopyRect(a3, a2);
    a3->top = a3->bottom - *((_DWORD *)this + 16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Stop,
      v6,
      1u,
      &v8);
  }
  return 0LL;
}
