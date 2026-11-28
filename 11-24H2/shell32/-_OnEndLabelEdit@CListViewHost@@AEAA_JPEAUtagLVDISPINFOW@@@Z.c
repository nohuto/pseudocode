/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801BA5D4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180078A98 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180199E7C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x180219F1C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18022A560 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  CDefView *v7; // rcx
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  int v9; // eax
  CListViewHost **v10; // r14
  bool v11; // dl
  int updated; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  int v17[2]; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+44h] [rbp-3Ch]
  unsigned int v19[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v20; // [rsp+50h] [rbp-30h]
  const char *v21; // [rsp+58h] [rbp-28h]
  __int16 v22; // [rsp+60h] [rbp-20h]
  void *v23; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v24; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0LL;
  v5 = 0;
  v24 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v24) >= 0 )
  {
    v6 = *((_QWORD *)this + 112);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v23 = 0LL;
    v7 = (CDefView *)*((_QWORD *)this + 19);
    if ( !v7 )
      goto LABEL_20;
    v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v7;
    v9 = v8 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v7, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v23)
       : v8(v7, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v23);
    if ( v9 < 0 )
      goto LABEL_20;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 224LL))(v23);
    if ( (*(int (__fastcall **)(void *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v23 + 104LL))(
           v23,
           v24,
           a2->item.pszText,
           0LL) < 0 )
    {
      LODWORD(v16) = a2->item.iItem;
      HIDWORD(v16) = a2->item.iGroup;
      (*(void (__fastcall **)(_QWORD, __int64, LPWSTR, _QWORD))(**((_QWORD **)this + 114) + 440LL))(
        *((_QWORD *)this + 114),
        v16,
        a2->item.pszText,
        0LL);
      v5 = 0;
    }
    else
    {
      v5 = 1;
      SetFocus(*((HWND *)this + 108));
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v10 = (CListViewHost **)winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
                                  &v16,
                                  this);
        *(_QWORD *)v19 = retaddr;
        v20 = "shell\\shell32\\listviewhost.cpp";
        v21 = "EndLabelEdit";
        v22 = 2749;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
          1u,
          0,
          1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v11);
        updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*v10 + 216));
        v13 = updated;
        if ( updated >= 0 )
        {
          updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*v10 + 216), 0LL);
          v13 = updated;
          if ( updated >= 0 )
          {
            if ( (*((_BYTE *)*v10 + 1032) & 1) != 0
              || (updated = CListViewHost::ClearDesktopSorting(*v10), v13 = updated, updated >= 0) )
            {
LABEL_17:
              if ( *(_QWORD *)v17 )
                *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
              goto LABEL_20;
            }
            v14 = 2760LL;
          }
          else
          {
            v14 = 2752LL;
          }
        }
        else
        {
          v14 = 2751LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
        wil::details::ReportFeatureError(
          (wil::details *)v13,
          (__int64)v17,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (const struct wil::FailureInfo *)v19);
        goto LABEL_17;
      }
    }
LABEL_20:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  }
  LOBYTE(v4) = v5 != 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
  return v4;
}
