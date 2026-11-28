/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1804358C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18006F0CC (-InitializeDirectUI@@YAJXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801AF0CC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1801C6C38 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x180531BAC (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     TaskDialogIndirect @ 0x18057BE1C (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // r14d
  HWND v8; // rcx
  HRESULT inited; // ebx
  DirectUI::Element **v10; // rdi
  struct DirectUI::DUIXmlParser *v11; // [rsp+30h] [rbp-99h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v13; // [rsp+E0h] [rbp+17h] BYREF
  const WCHAR *v14; // [rsp+E8h] [rbp+1Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+27h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(v8);
    if ( inited >= 0 )
    {
      v11 = 0LL;
      v14 = 0LL;
      inited = DirectUI::DUIXmlParser::Create(&v11, 0LL, 0LL, 0LL, 0LL);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::SetXMLFromResource(v11, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
        if ( inited >= 0 )
        {
          v13 = 0;
          v10 = (DirectUI::Element **)((char *)this + 16);
          inited = DirectUI::DUIXmlParser::CreateElement(
                     v11,
                     L"main",
                     0LL,
                     0LL,
                     &v13,
                     (struct DirectUI::Element **)this + 2);
          if ( inited >= 0 )
          {
            DirectUI::Element::EndDefer(*v10, v13);
            CreateDUIWrapper(*v10, &v14);
          }
        }
        DirectUI::DUIXmlParser::Destroy(v11);
        if ( inited >= 0 )
        {
          memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
          pTaskConfig.hwndParent = a2;
          pTaskConfig.cbSize = 160;
          pTaskConfig.hInstance = g_hinst;
          pTaskConfig.dwFlags = 0x100000;
          pTaskConfig.dwCommonButtons = 9;
          pTaskConfig.pszWindowTitle = (PCWSTR)50129;
          pTaskConfig.pszContent = v14;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          inited = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  if ( !v7 )
    CoUninitialize();
  return (unsigned int)inited;
}
