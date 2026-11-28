/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801257E0
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801254D0 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18012BB88 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800720F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180124E68 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAP.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x180124EB8 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18037AC14 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180384444 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x18038454C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const WCHAR *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  IUnknown_vtbl *v5; // rax
  int Window; // ebx
  char v10; // r8
  __int64 v11; // r9
  IUnknown_vtbl *v12; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v14; // r9
  struct IUnknown *v15; // rcx
  IUnknown_vtbl *v17; // rax
  struct IUnknown *v18; // rcx
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  int v25; // [rsp+90h] [rbp+30h] BYREF
  HWND v26; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = punk->__vftable;
  v25 = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))v5[2].Release)(punk, &v25);
  if ( Window < 0 )
    return (unsigned int)Window;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  switch ( v25 )
  {
    case 0:
      goto LABEL_16;
    case 1:
      v26 = 0LL;
      Window = IUnknown_GetWindow(punk, &v26);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v15, v26, a4);
    case 3:
LABEL_16:
      phwnd = 0LL;
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window < 0 )
        return (unsigned int)Window;
      v17 = punk->__vftable;
      v26 = 0LL;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v17[3].AddRef)(punk, &v26);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v18, phwnd, v26, a4);
  }
  v12 = punk->__vftable;
  LODWORD(v26) = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v12[2].AddRef)(punk, &v26);
  if ( Window >= 0 )
  {
    QueryInterface = punk->__vftable[2].QueryInterface;
    WindowsDeleteString(0LL);
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      phwnd = 0LL;
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v21 = 0LL;
        v24[0] = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        *(_DWORD *)v20 = (_DWORD)v26;
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ * &>(
                   &v21,
                   (unsigned int *)v20,
                   v24,
                   (__int64 *)&phwnd);
        if ( Window >= 0 )
        {
          *(_DWORD *)v20 = 0;
          if ( CompareStringOrdinal(a2, -1, L"Windows.Launch", -1, 1) == 2
            || (Window = ImmersiveAssociationHelpers::GetTargetViewPreference(
                           this,
                           (const unsigned __int16 *)a2,
                           v20,
                           v14),
                Window >= 0) )
          {
            v24[0] = v21;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)v20,
                       v24);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
