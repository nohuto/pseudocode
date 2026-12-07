/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri
 * Callees:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const unsigned __int16 *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  IUnknownVtbl *lpVtbl; // rax
  int Window; // ebx
  char v10; // r8
  __int64 v11; // r9
  IUnknownVtbl *v12; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v14; // r9
  struct IUnknown *v15; // rcx
  IUnknownVtbl *v17; // rax
  struct IUnknown *v18; // rcx
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  int v25; // [rsp+90h] [rbp+30h] BYREF
  HWND v26; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  lpVtbl = punk->lpVtbl;
  v25 = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))lpVtbl[2].Release)(punk, &v25);
  if ( Window < 0 )
  {
    return (unsigned int)Window;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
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
      {
        return (unsigned int)Window;
      }
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v15, v26, a4);
    case 3:
LABEL_16:
      phwnd = 0LL;
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window < 0 )
      {
        return (unsigned int)Window;
      }
      v17 = punk->lpVtbl;
      v26 = 0LL;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v17[3].AddRef)(punk, &v26);
      if ( Window < 0 )
      {
        return (unsigned int)Window;
      }
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v18, phwnd, v26, a4);
  }
  v12 = punk->lpVtbl;
  LODWORD(v26) = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v12[2].AddRef)(punk, &v26);
  if ( Window >= 0 )
  {
    QueryInterface = punk->lpVtbl[2].QueryInterface;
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
                   (int *)v20,
                   v24,
                   (__int64 *)&phwnd);
        if ( Window >= 0 )
        {
          *(_DWORD *)v20 = 0;
          if ( CompareStringOrdinal(a2, -1, L"Windows.Launch", -1, 1) == 2
            || (Window = ImmersiveAssociationHelpers::GetTargetViewPreference(this, a2, v20, v14), Window >= 0) )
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
