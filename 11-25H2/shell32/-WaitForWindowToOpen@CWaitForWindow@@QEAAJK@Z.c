/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1801E6CFC
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180317230 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61324216@@@details@wil@@QEAA_NXZ @ 0x180317030 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61324216@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this)
{
  HANDLE *v1; // rsi
  void *v3; // rcx
  DWORD v4; // edi
  DWORD TickCount; // r14d
  DWORD v7; // eax
  int v8; // eax
  APTTYPE pAptType; // [rsp+30h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-48h] BYREF
  MSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 && *((_DWORD *)this + 3) )
  {
    if ( !*((_DWORD *)this + 8) )
      ResetEvent(v3);
    pAptType = APTTYPE_STA;
    v4 = 20000;
    pAptQualifier = APTTYPEQUALIFIER_NONE;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61324216>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61324216>::GetImpl'::`2'::impl) )
    {
      if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType || (unsigned int)(pAptQualifier - 6) > 1 )
        goto LABEL_12;
    }
    else if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
           || pAptType
           || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
    {
LABEL_12:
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
        v7 = GetTickCount();
        v4 = TickCount - v7 + 20000;
      }
      while ( TickCount - v7 >= 0xFFFFB1E0 || v4 == 20000 );
      goto LABEL_22;
    }
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v1, &dwindex);
LABEL_22:
    v8 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 8) = 0;
    return v8 == 0 ? 0x80004005 : 0;
  }
  return 2147500037LL;
}
