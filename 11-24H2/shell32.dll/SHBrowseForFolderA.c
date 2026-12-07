/*
 * XREFs of SHBrowseForFolderA
 * Callers:
 *     <none>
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

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  HRESULT v2; // r14d
  __int64 *v3; // rax
  __int64 *v4; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v6; // rdi
  int v7; // eax
  HWND v8; // r8
  INT_PTR v9; // rax
  const ITEMIDLIST *v10; // rax
  CHAR *pszDisplayName; // rdx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM hwndOwner; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidlRoot; // [rsp+48h] [rbp-B8h]
  WCHAR *v17; // [rsp+50h] [rbp-B0h]
  int *p_iImage; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  UINT ulFlags; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  BFFCALLBACK lpfn; // [rsp+70h] [rbp-90h]
  LPARAM lParam; // [rsp+78h] [rbp-88h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  _QWORD v28[4]; // [rsp+C0h] [rbp-40h] BYREF
  UINT v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E4h] [rbp-1Ch]
  BFFCALLBACK v31; // [rsp+E8h] [rbp-18h]
  LPARAM v32; // [rsp+F0h] [rbp-10h]
  int iImage; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+FCh] [rbp-4h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+100h] [rbp+0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v36; // [rsp+108h] [rbp+8h] BYREF
  WCHAR pwszSrc[264]; // [rsp+130h] [rbp+30h] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v3 = (__int64 *)ConvertStrings(1LL, (__int64)lpbi->lpszTitle);
  v4 = v3;
  if ( v3 )
  {
    hwndOwner = (LPARAM)lpbi->hwndOwner;
    pidlRoot = lpbi->pidlRoot;
    v17 = pwszSrc;
    p_iImage = &lpbi->iImage;
    v19 = *v3;
    ulFlags = lpbi->ulFlags;
    v21 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
      1u);
    v28[0] = hwndOwner;
    v28[1] = pidlRoot;
    v28[2] = pwszSrc;
    v28[3] = v19;
    v29 = ulFlags;
    v30 = 0;
    v31 = lpfn;
    v32 = lParam;
    iImage = lpbi->iImage;
    v34 = 0;
    if ( (int)TryBrokerSHBrowseForFolder((__int64)v28, (__int64)&pidl) < 0 )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v6 = SetCursor(CursorW);
      memset(&v36, 0, sizeof(v36));
      SHGetSetSettings(&v36, 1u, 0);
      v27 = *(_BYTE *)&v36 & 1;
      if ( (ulFlags & 0x40) != 0 )
      {
        pidl = (LPITEMIDLIST)SHBrowseForFolder2((HWND *)&hwndOwner);
      }
      else
      {
        hDialogTemplate = 0LL;
        v7 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)&hDialogTemplate);
        v8 = lpbi->hwndOwner;
        if ( v7 < 0 )
        {
          v9 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, v8, (DLGPROC)_BrowseDlgProc, (LPARAM)&hwndOwner);
        }
        else
        {
          v9 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, v8, (DLGPROC)_BrowseDlgProc, (LPARAM)&hwndOwner);
        }
        if ( v9 )
        {
          pidl = (LPITEMIDLIST)*((_QWORD *)&v26 + 1);
        }
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      }
      if ( v6 )
      {
        SetCursor(v6);
      }
    }
    LocalFree(v4);
    v10 = pidl;
    if ( pidl )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
      {
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
        v10 = pidl;
      }
      if ( (lpbi->ulFlags & 0x400) == 0 )
      {
        hDialogTemplate = 0LL;
        if ( (int)SHGetTargetFolderIDList(v10, &hDialogTemplate, 0) < 0 )
        {
          v10 = pidl;
        }
        else
        {
          ILFree(pidl);
          v10 = (const ITEMIDLIST *)hDialogTemplate;
          pidl = (LPITEMIDLIST)hDialogTemplate;
        }
      }
      v14 = 0LL;
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v10, (LPITEMIDLIST *)&v14) >= 0 )
      {
        ILFree(pidl);
        pidl = (LPITEMIDLIST)v14;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
    CoUninitialize();
  }
  return pidl;
}
