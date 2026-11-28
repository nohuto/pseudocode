/*
 * XREFs of ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x18045BE1C
 * Callers:
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B360 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18024D694 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180264C10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall ShowIndexerConfirmationMessage(
        HWND a1,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  int v8; // eax
  BOOL v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  LPVOID v13[4]; // [rsp+20h] [rbp-E0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  int v16; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v17; // [rsp+ECh] [rbp-14h]
  int v18; // [rsp+F4h] [rbp-Ch]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  memset(v13, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v13,
         g_hinst,
         0xCA44u,
         a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = 1;
    v17 = 51776LL;
    v18 = 2;
    v19 = 51777LL;
    memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
    pTaskConfig.cbSize = 160;
    pTaskConfig.hwndParent = a1;
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.dwFlags = 8;
    pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v16;
    pTaskConfig.cButtons = 2;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.pszWindowTitle = a2;
    pTaskConfig.pszMainInstruction = (PCWSTR)a3;
    pTaskConfig.pszContent = (PCWSTR)a4;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
    pTaskConfig.lpCallbackData = 1LL;
    pnButton = 0;
    v8 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v11);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = pnButton == 2;
      goto LABEL_7;
    }
    v10 = 725LL;
  }
  else
  {
    v10 = 699LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v13);
  return v9;
}
