/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  int updated; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  int v16[2]; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-3Ch]
  unsigned int v18[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v19; // [rsp+50h] [rbp-30h]
  const char *v20; // [rsp+58h] [rbp-28h]
  __int16 v21; // [rsp+60h] [rbp-20h]
  void *v22; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v23; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0LL;
  v5 = 0;
  v23 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v23) >= 0 )
  {
    v6 = *((_QWORD *)this + 112);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v22 = 0LL;
    v7 = (CDefView *)*((_QWORD *)this + 19);
    if ( !v7 )
    {
      goto LABEL_20;
    }
    v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v7;
    v9 = v8 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v7, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v22)
       : v8(v7, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v22);
    if ( v9 < 0 )
    {
      goto LABEL_20;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 224LL))(v22);
    if ( (*(int (__fastcall **)(void *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v22 + 104LL))(
           v22,
           v23,
           a2->item.pszText,
           0LL) < 0 )
    {
      LODWORD(v15) = a2->item.iItem;
      HIDWORD(v15) = a2->item.iGroup;
      (*(void (__fastcall **)(_QWORD, __int64, LPWSTR, _QWORD))(**((_QWORD **)this + 114) + 440LL))(
        *((_QWORD *)this + 114),
        v15,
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
                                  &v15,
                                  (__int64)this);
        *(_QWORD *)v18 = retaddr;
        v19 = "shell\\shell32\\listviewhost.cpp";
        v20 = "EndLabelEdit";
        v21 = 2749;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
          1u,
          0,
          1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
        updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*v10 + 216));
        v12 = updated;
        if ( updated >= 0 )
        {
          updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*v10 + 216), 0LL);
          v12 = updated;
          if ( updated >= 0 )
          {
            if ( (*((_BYTE *)*v10 + 1032) & 1) != 0
              || (updated = CListViewHost::ClearDesktopSorting(*v10), v12 = updated, updated >= 0) )
            {
LABEL_17:
              if ( *(_QWORD *)v16 )
              {
                *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
              }
              goto LABEL_20;
            }
            v13 = 2760LL;
          }
          else
          {
            v13 = 2752LL;
          }
        }
        else
        {
          v13 = 2751LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
        wil::details::ReportFeatureError(
          (wil::details *)v12,
          (__int64)v16,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v18);
        goto LABEL_17;
      }
    }
LABEL_20:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  }
  LOBYTE(v4) = v5 != 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  return v4;
}
