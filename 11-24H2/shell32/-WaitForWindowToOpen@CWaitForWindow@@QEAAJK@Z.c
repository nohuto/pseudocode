/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1801C40A4
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x18030FCA0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this)
{
  HANDLE *v1; // r14
  void *v3; // rcx
  DWORD v4; // edi
  DWORD TickCount; // r15d
  DWORD v6; // eax
  int v7; // eax
  APTTYPE pAptType; // [rsp+30h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-48h] BYREF
  MSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( !v3 || !*((_DWORD *)this + 3) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 8) )
    ResetEvent(v3);
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  v4 = 20000;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
  {
    TickCount = GetTickCount();
    do
    {
      if ( MsgWaitForMultipleObjects(1u, v1, 0, v4, 0x1CFFu) != 1 )
        break;
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      v6 = GetTickCount();
      v4 = TickCount - v6 + 20000;
    }
    while ( TickCount - v6 >= 0xFFFFB1E0 || v4 == 20000 );
  }
  else
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v1, &dwindex);
  }
  v7 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  return v7 == 0 ? 0x80004005 : 0;
}
