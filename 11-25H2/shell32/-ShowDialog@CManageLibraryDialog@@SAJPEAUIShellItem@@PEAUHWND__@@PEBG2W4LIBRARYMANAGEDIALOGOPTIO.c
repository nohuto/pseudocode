/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18038C600
 * Callers:
 *     SHShowManageLibraryUI @ 0x180522530 (SHShowManageLibraryUI.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180528070 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BBD4C (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801A8D5C (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1801C0A84 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B46F8 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x18038B230 (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_2 @ 0x18038C754 (_anonymous_namespace_--TextScaleDialogTemplate_2.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18054216C (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18058BCE4 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CManageLibraryDialog::ShowDialog(
        struct IShellItem *a1,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        enum LIBRARYMANAGEDIALOGOPTIONS a5)
{
  HRESULT v9; // ebp
  HWND v10; // rcx
  signed int inited; // ebx
  DPI_AWARENESS_CONTEXT v12; // rsi
  __int64 v13; // rdx
  int v14; // eax
  LPARAM v16; // [rsp+30h] [rbp-58h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+38h] [rbp-50h] BYREF

  v9 = OleInitialize(0LL);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(v10);
    if ( inited >= 0 )
    {
      v12 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      v16 = 0LL;
      inited = CManageLibraryDialog::Create(a1, a3, a4, a5, (struct DirectUI::Element **)&v16);
      if ( inited >= 0 )
      {
        hDialogTemplate = 0LL;
        if ( (int)anonymous_namespace_::TextScaleDialogTemplate_2(g_hinst, v13, &hDialogTemplate) < 0 )
          v14 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x876D, a2, (DLGPROC)CManageLibraryDialog::s_DialogProc, v16);
        else
          v14 = SHFusionDialogBoxIndirectParam(
                  g_hinst,
                  hDialogTemplate,
                  a2,
                  (DLGPROC)CManageLibraryDialog::s_DialogProc,
                  v16);
        if ( v14 == 2 )
          inited = 1;
        else
          inited = v14 != 1 ? 0x80004005 : 0;
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      }
      SetThreadDpiAwarenessContext(v12);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return (unsigned int)inited;
}
