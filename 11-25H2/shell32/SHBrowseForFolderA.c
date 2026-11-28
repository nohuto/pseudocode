/*
 * XREFs of SHBrowseForFolderA @ 0x1802D3D40
 * Callers:
 *     <none>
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

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  HRESULT v2; // r14d
  __int64 *v3; // rax
  __int64 v4; // r8
  unsigned int v5; // r9d
  __int64 *v6; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v8; // rdi
  int v9; // eax
  HWND v10; // r8
  __int64 v11; // rax
  const ITEMIDLIST *v12; // rax
  CHAR *pszDisplayName; // rdx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM hwndOwner; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidlRoot; // [rsp+48h] [rbp-B8h]
  WCHAR *v19; // [rsp+50h] [rbp-B0h]
  int *p_iImage; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  UINT ulFlags; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  BFFCALLBACK lpfn; // [rsp+70h] [rbp-90h]
  LPARAM lParam; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  _QWORD v30[4]; // [rsp+C0h] [rbp-40h] BYREF
  UINT v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E4h] [rbp-1Ch]
  BFFCALLBACK v33; // [rsp+E8h] [rbp-18h]
  LPARAM v34; // [rsp+F0h] [rbp-10h]
  int iImage; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+100h] [rbp+0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v38; // [rsp+108h] [rbp+8h] BYREF
  WCHAR pwszSrc[264]; // [rsp+130h] [rbp+30h] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v3 = (__int64 *)ConvertStrings(1LL, lpbi->lpszTitle);
  v6 = v3;
  if ( v3 )
  {
    hwndOwner = (LPARAM)lpbi->hwndOwner;
    pidlRoot = lpbi->pidlRoot;
    v19 = pwszSrc;
    p_iImage = &lpbi->iImage;
    v21 = *v3;
    ulFlags = lpbi->ulFlags;
    v23 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v30[0] = hwndOwner;
    v30[1] = pidlRoot;
    v30[2] = pwszSrc;
    v30[3] = v21;
    v31 = ulFlags;
    v32 = 0;
    v33 = lpfn;
    v34 = lParam;
    iImage = lpbi->iImage;
    v36 = 0;
    if ( (int)TryBrokerSHBrowseForFolder(v30, &pidl) < 0 )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v8 = SetCursor(CursorW);
      memset(&v38, 0, sizeof(v38));
      SHGetSetSettings(&v38, 1u, 0);
      v29 = *(_BYTE *)&v38 & 1;
      if ( (ulFlags & 0x40) != 0 )
      {
        pidl = (LPITEMIDLIST)SHBrowseForFolder2((HWND *)&hwndOwner);
      }
      else
      {
        hDialogTemplate = 0LL;
        v9 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)&hDialogTemplate);
        v10 = lpbi->hwndOwner;
        if ( v9 < 0 )
          v11 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, v10, (DLGPROC)_BrowseDlgProc, (LPARAM)&hwndOwner);
        else
          v11 = SHFusionDialogBoxIndirectParam(
                  g_hinst,
                  hDialogTemplate,
                  v10,
                  (DLGPROC)_BrowseDlgProc,
                  (LPARAM)&hwndOwner);
        if ( v11 )
          pidl = (LPITEMIDLIST)*((_QWORD *)&v28 + 1);
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      }
      if ( v8 )
        SetCursor(v8);
    }
    LocalFree(v6);
    v12 = pidl;
    if ( pidl )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
      {
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
        v12 = pidl;
      }
      if ( (lpbi->ulFlags & 0x400) == 0 )
      {
        hDialogTemplate = 0LL;
        if ( (int)SHGetTargetFolderIDList(v12, &hDialogTemplate, 0) < 0 )
        {
          v12 = pidl;
        }
        else
        {
          ILFree(pidl);
          v12 = (const ITEMIDLIST *)hDialogTemplate;
          pidl = (LPITEMIDLIST)hDialogTemplate;
        }
      }
      v16 = 0LL;
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v12, (LPITEMIDLIST *)&v16) >= 0 )
      {
        ILFree(pidl);
        pidl = (LPITEMIDLIST)v16;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return pidl;
}
