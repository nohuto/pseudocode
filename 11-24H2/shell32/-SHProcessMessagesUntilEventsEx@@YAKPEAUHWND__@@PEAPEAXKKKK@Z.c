/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18012A44C
 * Callers:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18012A2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801AF7E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x180305F94 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180402890 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804A0AB0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1805A5BD0 (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        DWORD a4,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  __int64 v9; // r12
  DWORD v10; // ebx
  DWORD TickCount; // r13d
  unsigned int result; // eax
  BOOL v13; // eax
  DWORD v14; // eax
  DWORD v15; // eax
  HRESULT v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  HCURSOR CursorW; // rax
  DWORD dwindex; // [rsp+30h] [rbp-50h] BYREF
  APTTYPE pAptType; // [rsp+34h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp-48h] BYREF
  tagMSG Msg; // [rsp+40h] [rbp-40h] BYREF

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || (v9 = 1LL, pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA) )
  {
    v9 = 0LL;
  }
  v10 = a4;
  dwindex = 0;
  TickCount = GetTickCount();
  result = -1;
  if ( a2 || a4 != -1 )
  {
    while ( 1 )
    {
      if ( v9 )
      {
        v16 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v10, a3, a2, &dwindex);
        if ( v16 == -2147417835 )
        {
          result = 258;
        }
        else
        {
          if ( v16 >= 0 )
          {
            result = dwindex;
            goto LABEL_12;
          }
          result = -1;
        }
      }
      else
      {
        result = MsgWaitForMultipleObjectsEx(a3, a2, v10, dwWakeMask, dwFlags);
      }
      dwindex = result;
LABEL_12:
      v10 = 0;
      if ( a4 == -1 )
      {
        v10 = -1;
      }
      else
      {
        v15 = GetTickCount() - TickCount;
        if ( v15 <= a4 )
        {
          v10 = a4 - v15;
          result = dwindex;
        }
        else
        {
          result = 258;
          dwindex = 258;
        }
      }
      if ( result != a3 )
        goto LABEL_31;
      memset(&Msg, 0, sizeof(Msg));
      while ( 1 )
      {
        if ( dwWakeMask == 7423 )
        {
          v13 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
          goto LABEL_18;
        }
        v17 = ((dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0) | 0x980000;
        if ( (dwWakeMask & 0x108) == 0 )
          v17 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
        v18 = v17 | 0x200000;
        if ( (dwWakeMask & 0x20) == 0 )
          v18 = v17;
        v19 = v18 | 0x400000;
        if ( (dwWakeMask & 0x40) == 0 )
          v19 = v18;
        if ( !v19 )
          break;
        v13 = PeekMessageW(&Msg, 0LL, 0, 0, v19 | 1);
LABEL_18:
        if ( !v13 )
          break;
        if ( Msg.message == 18 )
        {
          PostQuitMessage(Msg.wParam);
LABEL_28:
          result = 258;
LABEL_29:
          dwindex = result;
          goto LABEL_30;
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
            goto LABEL_29;
        }
        v10 = 0;
        if ( a4 == -1 )
        {
          v10 = -1;
        }
        else
        {
          v14 = GetTickCount() - TickCount;
          if ( v14 > a4 )
            goto LABEL_28;
          v10 = a4 - v14;
        }
      }
      result = dwindex;
LABEL_30:
      if ( result != a3 )
      {
LABEL_31:
        if ( result != 192 )
        {
          if ( result == 258 && a3 )
          {
            result = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
            if ( result == 258 )
              return dwindex;
          }
          return result;
        }
      }
    }
  }
  return result;
}
