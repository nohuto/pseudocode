/*
 * XREFs of ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ @ 0x1803A337C
 * Callers:
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803A2CF8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePropSheetPage::_WaitForWorker(CFilePropSheetPage *this)
{
  const HANDLE *v1; // rsi
  unsigned int v2; // ebx
  DWORD v3; // edi
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (const HANDLE *)((char *)this + 1376);
  v2 = 0;
  while ( 1 )
  {
    v3 = MsgWaitForMultipleObjects(1u, v1, 0, 0xFFFFFFFF, 0x1CFFu);
    if ( v3 != 1 )
      break;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
        v3 = 258;
        goto LABEL_8;
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
LABEL_8:
  ResetEvent(*v1);
  LOBYTE(v2) = v3 == 0;
  return v2;
}
