/*
 * XREFs of ?MsgHook@CMenuAgent@@SA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKey@CMenuAgent@@QEAAH_K@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMenuAgent::MsgHook(int code, WPARAM wParam, LPARAM lParam)
{
  int v6; // edi
  LONG v7; // eax
  LONG v8; // ecx
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v10; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( code != 2 )
  {
    return CallNextHookEx(g_menuagent, code, wParam, lParam);
  }
  v6 = 0;
  switch ( *(_DWORD *)(lParam + 8) )
  {
    case 0x100:
      if ( (unsigned int)CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_QWORD *)(lParam + 16)) )
      {
        return CallNextHookEx(g_menuagent, code, wParam, lParam);
      }
LABEL_13:
      LOBYTE(v6) = *(_QWORD *)(lParam + 16) == 27LL;
      dword_180749810 = dword_180749810 & 0xFFFFFFFE | v6;
      return CallNextHookEx(g_menuagent, code, wParam, lParam);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v10 = *(_QWORD *)(lParam + 24);
      dword_180749814 = *(__int16 *)(lParam + 18);
      qword_180749818 = v10;
      break;
    case 0x200:
      v7 = *(__int16 *)(lParam + 24);
      v8 = *(__int16 *)(lParam + 26);
      Point.x = v7;
      Point.y = v8;
      if ( qword_180749820 != __PAIR64__(v8, v7) )
      {
        qword_180749820 = (__int64)Point;
        MessageFilter = GetMessageFilter();
        GetCursorPos((LPPOINT)((char *)MessageFilter + 524));
        ScreenToClient(qword_1807497E8, &Point);
        SendMessageW(
          qword_1807497E8,
          *(_DWORD *)(lParam + 8),
          *(_QWORD *)(lParam + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_180749810 &= ~1u;
      break;
  }
  return CallNextHookEx(g_menuagent, code, wParam, lParam);
}
