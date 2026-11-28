/*
 * XREFs of SHBrowseForFolderW @ 0x1802D4080
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DDDD0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18055B9A0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     SHGetTargetFolderIDList @ 0x180088270 (SHGetTargetFolderIDList.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D8450 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B46F8 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x1802BB070 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C8E64 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802CFC90 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18058BCE4 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // edi
  __int64 v3; // r8
  unsigned int v4; // r9d
  HCURSOR CursorW; // rax
  HCURSOR v6; // rsi
  ITEMIDLIST *v7; // rax
  int v8; // eax
  HWND hwndOwner; // r8
  __int64 v10; // rax
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v13; // [rsp+40h] [rbp-61h] BYREF
  LPARAM v14[5]; // [rsp+48h] [rbp-59h] BYREF
  UINT ulFlags; // [rsp+70h] [rbp-31h]
  int v16; // [rsp+74h] [rbp-2Dh]
  BFFCALLBACK lpfn; // [rsp+78h] [rbp-29h]
  LPARAM lParam; // [rsp+80h] [rbp-21h]
  __int128 v19; // [rsp+88h] [rbp-19h]
  __int128 v20; // [rsp+98h] [rbp-9h]
  __int128 v21; // [rsp+A8h] [rbp+7h]
  __int64 v22; // [rsp+B8h] [rbp+17h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+C8h] [rbp+27h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v24; // [rsp+D0h] [rbp+2Fh] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  if ( (int)TryBrokerSHBrowseForFolder(lpbi, &pidl) < 0 )
  {
    v14[0] = (LPARAM)lpbi->hwndOwner;
    v14[1] = (LPARAM)lpbi->pidlRoot;
    v14[2] = (LPARAM)lpbi->pszDisplayName;
    v14[3] = (LPARAM)&lpbi->iImage;
    v14[4] = (LPARAM)lpbi->lpszTitle;
    ulFlags = lpbi->ulFlags;
    v16 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    memset(&v24, 0, sizeof(v24));
    SHGetSetSettings(&v24, 1u, 0);
    LODWORD(v22) = *(_BYTE *)&v24 & 1;
    HIDWORD(v22) = 1;
    if ( (ulFlags & 0x40) != 0 )
    {
      v7 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v14);
      pidl = v7;
    }
    else
    {
      hDialogTemplate = 0LL;
      v8 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)&hDialogTemplate);
      hwndOwner = lpbi->hwndOwner;
      if ( v8 < 0 )
        v10 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v14);
      else
        v10 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v14);
      if ( v10 )
        pidl = (LPITEMIDLIST)*((_QWORD *)&v21 + 1);
      wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      v7 = pidl;
    }
    if ( v7 && (lpbi->ulFlags & 0x400) == 0 )
    {
      hDialogTemplate = 0LL;
      if ( (int)SHGetTargetFolderIDList(v7, &hDialogTemplate, 0) < 0 )
      {
        v7 = pidl;
      }
      else
      {
        ILFree(pidl);
        v7 = (ITEMIDLIST *)hDialogTemplate;
        pidl = (LPITEMIDLIST)hDialogTemplate;
      }
    }
    v13 = 0LL;
    if ( v7 && (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v7, (LPITEMIDLIST *)&v13) >= 0 )
    {
      ILFree(pidl);
      pidl = (LPITEMIDLIST)v13;
    }
    if ( v6 )
      SetCursor(v6);
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return pidl;
}
