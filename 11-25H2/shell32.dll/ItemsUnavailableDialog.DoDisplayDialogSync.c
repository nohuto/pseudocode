/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 *     TaskDialogIndirect
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ItemsUnavailableDialog::DoDisplayDialogSync(ItemsUnavailableDialog *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  TASKDIALOG_FLAGS v7; // ebx
  bool v8; // bl
  _QWORD *ThreadLocalStoragePointer; // rax
  const TASKDIALOG_BUTTON *v10; // rax
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v13; // eax
  int v14; // edi
  _BYTE v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh]
  unsigned int v18; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v19; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 v20; // [rsp+40h] [rbp-C0h]
  LPVOID v21[3]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v22[3]; // [rsp+60h] [rbp-A0h] BYREF
  HMODULE v23; // [rsp+78h] [rbp-88h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+80h] [rbp-80h] BYREF
  int pnButton; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  ItemsUnavailableDialog::GetDialogParams((__int64)this, (__int64)v16);
  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  if ( v16[2] )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v22,
           g_hinst,
           v17,
           *((_QWORD *)this + 3));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 629LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_37;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v21,
           g_hinst,
           v18,
           *((_QWORD *)this + 3));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 630LL;
      goto LABEL_6;
    }
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v22,
           g_hinst,
           v17);
    v5 = v4;
    if ( v16[1] )
    {
      if ( v4 < 0 )
      {
        v6 = 635LL;
        goto LABEL_6;
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             v21,
             g_hinst,
             v18,
             *((_QWORD *)this + 4));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 636LL;
        goto LABEL_6;
      }
    }
    else
    {
      if ( v4 < 0 )
      {
        v6 = 640LL;
        goto LABEL_6;
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)v21,
             g_hinst,
             v18);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 641LL;
        goto LABEL_6;
      }
    }
  }
  v7 = 16781312;
  if ( v16[0] )
  {
    v7 = 16781328;
  }
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 1);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = v7;
  v8 = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pszWindowTitle = (PCWSTR)v22[0];
  pTaskConfig.pszContent = (PCWSTR)v21[0];
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v16[0] != 0);
  pnButton = 1;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( v16[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 16LL) )
    {
      Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA, 16LL);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_18075D8D4 = v19;
        dword_18075D8DC = 2;
        qword_18075D8E0 = v20;
        Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    v10 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 16LL) )
    {
      Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA, 16LL);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_18075D8C4 = v19;
        Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    v10 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  pTaskConfig.pButtons = v10;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v23 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v13 = ProcAddress(&pTaskConfig, 1LL, &pnButton, 0LL, 0LL);
  }
  else
  {
    v13 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
  }
  v14 = v13;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v23);
  if ( v14 >= 0 )
  {
    if ( !v16[0] || pnButton != 1 )
    {
      v8 = 0;
    }
    *a2 = v8;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      684LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v14);
    v5 = v14;
  }
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
  return v5;
}
