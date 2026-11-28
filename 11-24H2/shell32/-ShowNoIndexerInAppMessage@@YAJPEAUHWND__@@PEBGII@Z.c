/*
 * XREFs of ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x18045BF88
 * Callers:
 *     ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z @ 0x18045A7D0 (-NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z.c)
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B360 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180264C10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 */

__int64 __fastcall ShowNoIndexerInAppMessage(
        HWND a1,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-89h] BYREF
  int pnButton; // [rsp+C0h] [rbp+17h] BYREF
  int v14; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+CCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v14 = 2;
  v15 = 51778LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pnButton = 0;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v14;
  pTaskConfig.pszMainInstruction = (PCWSTR)a3;
  pTaskConfig.pszContent = (PCWSTR)a4;
  pTaskConfig.cbSize = 160;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 8;
  pTaskConfig.cButtons = 1;
  pTaskConfig.nDefaultButton = 2;
  pTaskConfig.pszWindowTitle = a2;
  v9 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v8);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B2,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
