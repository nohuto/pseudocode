/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1804794FC
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18000DCA4 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003D744 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180094234 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800AABF8 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NXZ @ 0x18020EF7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDue.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x180470B38 (--$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180472B08 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18047A06C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     CreateCheckBoxImagelist @ 0x18058BE68 (CreateCheckBoxImagelist.c)
 *     ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ @ 0x1805B7348 (-IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v4; // edi
  unsigned int v5; // r15d
  int v6; // r8d
  unsigned int v7; // r12d
  unsigned int cost; // r14d
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  int v11; // edx
  int *v12; // rax
  int v13; // r15d
  int i; // esi
  int v15; // edx
  int v16; // esi
  LONG WindowLongW; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  int v22; // eax
  struct _IMAGELIST *v23; // rcx
  __int64 v24; // r9
  int v25; // edx
  int v26; // edx
  int v27; // eax
  IconLayoutEngine *v28; // rcx
  IconLayoutEngine *v29; // rcx
  int updated; // eax
  int v31; // eax
  _QWORD *v32; // rbx
  bool v33; // dl
  int v34; // eax
  char v35[4]; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-25h]
  int v37[2]; // [rsp+40h] [rbp-21h] BYREF
  int v38; // [rsp+4Ch] [rbp-15h]
  struct _IMAGELIST *v39; // [rsp+50h] [rbp-11h] BYREF
  struct DiagnosticsInfo pvData; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v41[40]; // [rsp+60h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 258) ^ a2;
  *((_DWORD *)this + 258) = a2;
  if ( !*((_QWORD *)this + 114) )
    return;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  cost = 0;
  v9 = 0;
  v10 = &unk_1806AB584;
  do
  {
    if ( (v4 & *(v10 - 1)) == 0 )
      goto LABEL_9;
    v5 |= *v10;
    v7 |= v10[1];
    v11 = v10[2];
    if ( (a2 & *(v10 - 1)) == 0 )
    {
      if ( !v11 )
        goto LABEL_9;
LABEL_8:
      v6 |= *v10;
      cost |= v10[1];
      goto LABEL_9;
    }
    if ( !v11 )
      goto LABEL_8;
LABEL_9:
    ++v9;
    v10 += 4;
  }
  while ( v9 < 8 );
  LODWORD(v39) = v6;
  v36 = v5;
  pvData.cost = cost;
  if ( (v4 & 0x20000) != 0 )
  {
    v7 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 109), 0LL, 1);
    cost |= 0x20000u;
    if ( (a2 & 0x20000) == 0 )
      cost = pvData.cost;
  }
  if ( (v4 & 0x20000000) != 0 )
  {
    pvData.cost = 0;
    (*(void (__fastcall **)(_QWORD, struct DiagnosticsInfo *))(**((_QWORD **)this + 131) + 104LL))(
      *((_QWORD *)this + 131),
      &pvData);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 1104LL))(
      *((_QWORD *)this + 114),
      pvData.cost & (unsigned int)-((*((_DWORD *)this + 258) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 222) & 0x200) != 0 )
    {
      v12 = (int *)*((_QWORD *)this + 22);
      if ( v12 )
      {
        v13 = *v12;
        for ( i = 0; i < v13; ++i )
          CListViewHost::_UpdateGroupUI(this, i, 1);
        v5 = v36;
      }
    }
  }
  if ( *((_DWORD *)this + 259) == 6 && (v4 & 0x2000000) != 0 )
  {
    memset(&v41[8], 0, 32);
    *(_DWORD *)v41 = 40;
    *(_DWORD *)&v41[4] = 1;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 114) + 904LL))(*((_QWORD *)this + 114), v41);
    *(_DWORD *)&v41[8] = (*((_DWORD *)this + 258) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 114) + 912LL))(*((_QWORD *)this + 114), v41);
  }
  if ( (v4 & 0x1000) != 0 )
  {
    memset(v41, 0, 32);
    v15 = *((_DWORD *)this + 258) & 0x1000;
    *(_DWORD *)v41 = v15 != 0 ? 0x1000 : 0;
    pvData.cost = v15 != 0;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v41, 0x4000u, 1);
  }
  if ( (v4 & 0x801) != 0 )
    *((_DWORD *)this + 222) &= ~1u;
  if ( v5 )
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, v5, (unsigned int)v39);
  if ( (v4 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 258) &= 0xF3FFFFFF;
    v16 = v4 & 0x4000000;
  }
  else
  {
    v16 = v4 & 0x4000000;
    if ( (v4 & 0x4000000) != 0 )
    {
      *((_DWORD *)this + 258) &= 0xF7FBFFFF;
    }
    else if ( (v4 & 0x8000000) != 0 )
    {
      *((_DWORD *)this + 258) &= 0xFBFBFFFF;
    }
  }
  if ( (v4 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      v7,
      cost,
      0LL);
  if ( v16 )
  {
    if ( (*((_DWORD *)this + 258) & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 108), -20);
      v21 = CreateCheckBoxImagelist(v19, v18, v20, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
      if ( v21 )
      {
        v39 = 0LL;
        v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 114)
                                                                                        + 48LL))(
                *((_QWORD *)this + 114),
                2LL,
                v21,
                &v39);
        v23 = v39;
        if ( v22 < 0 )
          v23 = (struct _IMAGELIST *)v21;
        ImageList_Destroy(v23);
      }
    }
  }
  if ( v4 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)this + 108), -20) & 0x400000) == 0 || (v24 = 0x2000LL, *((int *)this + 258) < 0) )
      v24 = 0LL;
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967276LL, 0x2000LL, v24);
  }
  CListViewHost::_UpdateArrangeFeedback((CDefView **)this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v25 = *((_DWORD *)this + 258);
    if ( *((_BYTE *)this + 412) != ((v25 & 4) != 0) || *((_BYTE *)this + 413) != (v25 & 1) )
    {
      *((_BYTE *)this + 412) = (*((_DWORD *)this + 258) & 4) != 0;
      v26 = v25 & 1;
      *((_BYTE *)this + 413) = v26;
      if ( v26 )
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 424LL))(
                *((_QWORD *)this + 114),
                0LL);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1708,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v27);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
          && IconLayoutEngine::IsSpotlightIconPresentCheck(v28) )
        {
          v35[0] = 1;
          goto LABEL_61;
        }
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
             && IconLayoutEngine::IsSpotlightIconPresentCheck(v29) )
      {
        v35[0] = 0;
LABEL_61:
        DesktopIconLayoutTelemetry::DesktopSpotlightIconRearrangedDueToAutoArrange<bool &>(v35);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x171F,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      if ( (*((_BYTE *)this + 1032) & 4) != 0 )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 416LL))(
                *((_QWORD *)this + 114),
                5LL);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1722,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v31);
      }
      v32 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
              &v39,
              (__int64)this);
      *(_QWORD *)v41 = retaddr;
      *(_QWORD *)&v41[8] = "shell\\shell32\\listviewhost.cpp";
      *(_QWORD *)&v41[16] = "_OnFolderFlagsChanged";
      *(_WORD *)&v41[24] = 5926;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
        1u,
        0,
        1LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v37, v33);
      v34 = lambda_a994923b59e52b7491b4c62484c14cc9_::operator()(v32);
      if ( v34 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v34,
          (__int64)v37,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (const struct wil::FailureInfo *)v41);
      if ( *(_QWORD *)v37 )
        *(_DWORD *)(*(_QWORD *)v37 + 16LL) = v38;
    }
  }
}
