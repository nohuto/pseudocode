/*
 * XREFs of SHProcessMessagesUntilTimeout @ 0x1801B7180
 * Callers:
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1800D4690 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHProcessMessagesUntilTimeout()
{
  DWORD TickCount; // edi
  DWORD v1; // ebx
  HCURSOR CursorW; // rax
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF

  TickCount = GetTickCount();
  do
  {
    v1 = MsgWaitForMultipleObjectsEx(0, 0LL, 0x1388u, 0x1CFFu, 6u);
    if ( v1 )
      break;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
        v1 = 258;
        break;
      }
      TranslateMessage(&Msg);
      if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
      {
        DispatchMessageW(&Msg);
      }
      else
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
      }
    }
    if ( GetTickCount() - TickCount > 0x3A98 )
      return 258;
  }
  while ( !v1 );
  return v1;
}
