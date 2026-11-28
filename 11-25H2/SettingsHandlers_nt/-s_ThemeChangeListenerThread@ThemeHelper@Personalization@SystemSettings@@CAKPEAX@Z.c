/*
 * XREFs of ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180040510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ @ 0x18005C060 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread(char *a1)
{
  signed int Error; // ebx
  __int64 v3; // rdx
  HWND Window; // rax
  signed int LastError; // eax
  HWND v6; // rcx
  int X; // [rsp+28h] [rbp-69h]
  MSG Msg; // [rsp+68h] [rbp-29h] BYREF
  tagWNDCLASSEXW wcx; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"PersonalizationThemeChangeListener", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener;
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"PersonalizationThemeChangeListener";
    if ( !RegisterClassExW(&wcx) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v3 = 1806LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v3,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Error,
          X);
        return (unsigned int)Error;
      }
    }
  }
  Window = CreateWindowExW(
             0,
             L"PersonalizationThemeChangeListener",
             0LL,
             0,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)a1 + 36) = Window;
  if ( Window )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  *((_DWORD *)a1 + 206) = Error;
  if ( Error < 0 )
  {
    v3 = 1819LL;
    goto LABEL_17;
  }
  SetWindowLongPtrW(*((HWND *)a1 + 36), -21, (LONG_PTR)a1);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ(a1 + 816);
  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  v6 = (HWND)*((_QWORD *)a1 + 36);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)a1 + 36) = 0LL;
  }
  UnregisterClassW(L"PersonalizationThemeChangeListener", 0LL);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ(a1 + 816);
  return 0LL;
}
