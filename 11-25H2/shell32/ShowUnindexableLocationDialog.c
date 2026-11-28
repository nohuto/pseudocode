/*
 * XREFs of ShowUnindexableLocationDialog @ 0x18053356C
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18052AEB0 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     LibraryAddLocations @ 0x180532CCC (LibraryAddLocations.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180529294 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShowUnindexableLocationDialog(HWND a1, __int64 a2, struct IShellItem *a3, int a4)
{
  BOOL BoolValueFromHKCUHKLM; // esi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int CustomMessageForItem; // ebx
  struct IShellItem v12; // rax
  HRESULT v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-E0h]
  int pnButton[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v19; // [rsp+E4h] [rbp-1Ch]
  int v20; // [rsp+ECh] [rbp-14h]
  __int64 v21; // [rsp+F0h] [rbp-10h]
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v23[264]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v24[264]; // [rsp+520h] [rbp+420h] BYREF
  char v25[528]; // [rsp+730h] [rbp+630h] BYREF

  pTaskConfig.cbSize = 160;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"AllowNonIndexableLocations",
                            0);
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v8 = a4 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        if ( v10 == 1 )
          pTaskConfig.pszMainInstruction = (PCWSTR)34681;
        else
          pTaskConfig.pszMainInstruction = (PCWSTR)34694;
      }
      else
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        pTaskConfig.pszMainInstruction = (PCWSTR)34701;
      }
    }
    else
    {
      LoadStringW(g_hinst, 0x8785u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34692;
    }
  }
  else
  {
    LoadStringW(g_hinst, 0x877Bu, Buffer, 260);
    pTaskConfig.pszMainInstruction = (PCWSTR)34684;
  }
  StringCchCopyW(v25, 260LL, (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  StringCchPrintfW(v24, 260LL, L"<A HREF=\"\">%s</A>", Buffer);
  if ( BoolValueFromHKCUHKLM )
  {
    CustomMessageForItem = LoadCustomMessageForItem(g_hinst, a3, 0x80028000, 0x877Du, v15, v23);
    if ( CustomMessageForItem >= 0 )
    {
      pTaskConfig.hInstance = g_hinst;
      v19 = 34686LL;
      v18 = 7;
      pTaskConfig.pszContent = v23;
      v20 = 6;
      pTaskConfig.pszFooter = v24;
      v21 = 34687LL;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v18;
      pTaskConfig.hwndParent = a1;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pTaskConfig.lpCallbackData = (LONG_PTR)v25;
      pTaskConfig.dwFlags = 25;
      pTaskConfig.pszWindowTitle = (PCWSTR)34674;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 7;
      pnButton[0] = 2;
      CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
      if ( CustomMessageForItem >= 0 )
      {
        if ( pnButton[0] == 7 )
        {
          return 1;
        }
        else if ( pnButton[0] == 2 )
        {
          return (unsigned int)-2147023673;
        }
      }
    }
  }
  else
  {
    v12.lpVtbl = a3->lpVtbl;
    *(_QWORD *)pnButton = 0LL;
    CustomMessageForItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))v12.lpVtbl->GetDisplayName)(
                             a3,
                             2147647488LL,
                             pnButton);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = StringCchPrintfW(v23, 260LL, L"%s\n\n%s", *(_QWORD *)pnButton, v24);
      if ( CustomMessageForItem >= 0 )
      {
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0LL;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.hwndParent = a1;
        pTaskConfig.pszContent = v23;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        pTaskConfig.lpCallbackData = (LONG_PTR)v25;
        pTaskConfig.dwFlags = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)34674;
        pTaskConfig.dwCommonButtons = 32;
        pTaskConfig.hMainIcon = (HICON)65534;
        v13 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        if ( v13 >= 0 )
          v13 = 1;
        CustomMessageForItem = v13;
      }
      CoTaskMemFree(*(LPVOID *)pnButton);
    }
  }
  return (unsigned int)CustomMessageForItem;
}
