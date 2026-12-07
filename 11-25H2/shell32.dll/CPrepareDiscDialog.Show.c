/*
 * XREFs of ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 * Callees:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?InitializeDirectUI@@YAJXZ
 *     ?SHCoInitialize@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHActivateContext
 *     SHDeactivateContext
 *     TaskDialogIndirect
 */

__int64 __fastcall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  bool v3; // zf
  unsigned int v7; // edi
  HRESULT v8; // r15d
  HWND v9; // rcx
  int Element; // esi
  __int64 *v11; // r14
  TASKDIALOG_FLAGS v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-C8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+E8h] [rbp-18h] BYREF
  int v19; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v20; // [rsp+F4h] [rbp-Ch]
  int v21; // [rsp+FCh] [rbp-4h]
  __int64 v22; // [rsp+100h] [rbp+0h]

  v3 = *((_DWORD *)this + 18) == 0;
  *((_QWORD *)this + 14) = a3;
  if ( !v3 || *((_DWORD *)this + 19) )
  {
    v7 = 2;
    ulCookie = 0LL;
    v8 = SHCoInitialize();
    SHActivateContext(&ulCookie);
    if ( (int)InitializeDirectUI() >= 0 )
    {
      if ( (int)DUI_ShellStyleSheet_InitThread(v9) >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        Element = DirectUI::DUIXmlParser::Create((__int64)&v14, 0LL, 0LL, 0LL, 0LL);
        if ( Element >= 0 )
        {
          Element = DirectUI::DUIXmlParser::SetXMLFromResource(v14, 47LL, (__int64)g_hinst, &_ImageBase);
          if ( Element >= 0 )
          {
            pnButton = 0;
            v11 = (__int64 *)((char *)this + 24);
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v14,
                        (__int64)L"main",
                        0LL,
                        0LL,
                        (__int64)&pnButton,
                        (__int64)this + 24);
            if ( Element >= 0 )
            {
              DirectUI::Element::EndDefer(*v11, (unsigned int)pnButton);
              CreateDUIWrapper(*v11, (__int64)&v15);
            }
          }
        }
        if ( v14 )
        {
          DirectUI::DUIXmlParser::Destroy(v14);
        }
        if ( Element >= 0 )
        {
          v19 = 1;
          v20 = 50116LL;
          v21 = 2;
          v22 = 50117LL;
          memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
          v3 = *((_DWORD *)this + 20) == 0;
          pTaskConfig.hInstance = g_hinst;
          v12 = 3145728;
          if ( !v3 )
          {
            v12 = 3145856;
          }
          pTaskConfig.hwndParent = a2;
          pnButton = 0;
          pTaskConfig.dwFlags = v12;
          pTaskConfig.pszContent = v15;
          pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v19;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
          pTaskConfig.cbSize = 160;
          pTaskConfig.pszWindowTitle = (PCWSTR)50112;
          pTaskConfig.pszMainInstruction = (PCWSTR)50113;
          pTaskConfig.cButtons = 2;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
          {
            v13 = (_QWORD *)*((_QWORD *)this + 14);
            v7 = pnButton;
            if ( v13 )
            {
              *v13 = 0LL;
            }
          }
        }
        if ( v15 )
        {
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        DUI_ShellStyleSheet_UninitThread();
      }
      UnInitializeDirectUI();
    }
    if ( ulCookie )
    {
      SHDeactivateContext(ulCookie);
    }
    if ( !v8 )
    {
      CoUninitialize();
    }
    return v7;
  }
  else
  {
    *((_DWORD *)this + 8) = 0;
    return 2LL;
  }
}
