/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800C7674
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18006CC18 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180134F8C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E3C4 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180194AF8 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802396F8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802523E0 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802C0D08 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800C78CC (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        unsigned int a4,
        DWORD a5,
        DWORD dwFlags)
{
  _BOOL8 v9; // r14
  DWORD TickCount; // eax
  DWORD v11; // edx
  unsigned int v12; // r15d
  unsigned int result; // eax
  DWORD v14; // r12d
  HRESULT v15; // eax
  HCURSOR CursorW; // rax
  tagMSG Msg; // [rsp+30h] [rbp-30h] BYREF
  APTTYPE pAptType; // [rsp+A0h] [rbp+40h] BYREF
  int v19; // [rsp+A4h] [rbp+44h]
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF
  DWORD dwindex; // [rsp+B8h] [rbp+58h] BYREF

  v19 = HIDWORD(a1);
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptType == APTTYPE_STA
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  dwindex = 0;
  v11 = a4;
  v12 = TickCount;
  a5 = a4;
  result = -1;
  if ( a2 || a4 != -1 )
  {
    v14 = dwFlags;
    while ( 1 )
    {
      if ( v9 )
      {
        v15 = CoWaitForMultipleHandles(v14 & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v15 == -2147417835 )
        {
          dwindex = 258;
        }
        else if ( v15 < 0 )
        {
          dwindex = -1;
        }
      }
      else
      {
        dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, 0x1CFFu, v14);
      }
      if ( (unsigned int)SHProcessMessagesUpdateTimeout(v12, a4, &a5) )
      {
        result = dwindex;
      }
      else
      {
        result = 258;
        dwindex = 258;
      }
      if ( result != a3 )
        goto LABEL_34;
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          PostQuitMessage(Msg.wParam);
LABEL_29:
          result = 258;
LABEL_30:
          dwindex = result;
          goto LABEL_33;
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
        if ( a3 )
        {
          result = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          if ( result != 258 )
            goto LABEL_30;
        }
        if ( !(unsigned int)SHProcessMessagesUpdateTimeout(v12, a4, &a5) )
          goto LABEL_29;
      }
      result = dwindex;
LABEL_33:
      if ( result != a3 )
      {
LABEL_34:
        if ( result != 192 )
          break;
      }
      v11 = a5;
    }
    if ( result == 258 && a3 )
    {
      result = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      if ( result == 258 )
        return dwindex;
    }
  }
  return result;
}
