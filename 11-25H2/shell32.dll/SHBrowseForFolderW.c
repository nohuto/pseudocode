/*
 * XREFs of SHBrowseForFolderW
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHGetTargetFolderIDList
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // edi
  HCURSOR CursorW; // rax
  HCURSOR v4; // rsi
  ITEMIDLIST *v5; // rax
  int v6; // eax
  HWND hwndOwner; // r8
  INT_PTR v8; // rax
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+40h] [rbp-61h] BYREF
  LPARAM v12[5]; // [rsp+48h] [rbp-59h] BYREF
  UINT ulFlags; // [rsp+70h] [rbp-31h]
  int v14; // [rsp+74h] [rbp-2Dh]
  BFFCALLBACK lpfn; // [rsp+78h] [rbp-29h]
  LPARAM lParam; // [rsp+80h] [rbp-21h]
  __int128 v17; // [rsp+88h] [rbp-19h]
  __int128 v18; // [rsp+98h] [rbp-9h]
  __int128 v19; // [rsp+A8h] [rbp+7h]
  __int64 v20; // [rsp+B8h] [rbp+17h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+C8h] [rbp+27h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+D0h] [rbp+2Fh] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
    1u);
  if ( (int)TryBrokerSHBrowseForFolder((__int64)lpbi, (__int64)&pidl) < 0 )
  {
    v12[0] = (LPARAM)lpbi->hwndOwner;
    v12[1] = (LPARAM)lpbi->pidlRoot;
    v12[2] = (LPARAM)lpbi->pszDisplayName;
    v12[3] = (LPARAM)&lpbi->iImage;
    v12[4] = (LPARAM)lpbi->lpszTitle;
    ulFlags = lpbi->ulFlags;
    v14 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v4 = SetCursor(CursorW);
    memset(&v22, 0, sizeof(v22));
    SHGetSetSettings(&v22, 1u, 0);
    LODWORD(v20) = *(_BYTE *)&v22 & 1;
    HIDWORD(v20) = 1;
    if ( (ulFlags & 0x40) != 0 )
    {
      v5 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v12);
      pidl = v5;
    }
    else
    {
      hDialogTemplate = 0LL;
      v6 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)&hDialogTemplate);
      hwndOwner = lpbi->hwndOwner;
      if ( v6 < 0 )
      {
        v8 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v12);
      }
      else
      {
        v8 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v12);
      }
      if ( v8 )
      {
        pidl = (LPITEMIDLIST)*((_QWORD *)&v19 + 1);
      }
      wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      v5 = pidl;
    }
    if ( v5 && (lpbi->ulFlags & 0x400) == 0 )
    {
      hDialogTemplate = 0LL;
      if ( (int)SHGetTargetFolderIDList(v5, &hDialogTemplate, 0) < 0 )
      {
        v5 = pidl;
      }
      else
      {
        ILFree(pidl);
        v5 = (ITEMIDLIST *)hDialogTemplate;
        pidl = (LPITEMIDLIST)hDialogTemplate;
      }
    }
    v11 = 0LL;
    if ( v5 && (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v5, (LPITEMIDLIST *)&v11) >= 0 )
    {
      ILFree(pidl);
      pidl = (LPITEMIDLIST)v11;
    }
    if ( v4 )
    {
      SetCursor(v4);
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
    CoUninitialize();
  }
  return pidl;
}
