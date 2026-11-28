/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800828E0
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081A90 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180081EE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18008288C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A97B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180475834 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003D744 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090B70 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800929B8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1801933CC (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D0FE4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  __int64 v4; // rcx
  CListViewHost *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  const struct DiagnosticsInfo *v10; // [rsp+20h] [rbp-48h]
  int v11[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v13[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v14; // [rsp+48h] [rbp-20h]
  const char *v15; // [rsp+50h] [rbp-18h]
  __int16 v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v18; // [rsp+70h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 658) )
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v4 + 1032) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v4 + 912) + 648LL))(
      *(_QWORD *)(v4 + 912),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  v5 = (CListViewHost *)((char *)this - 136);
  CListViewHost::_SetRedraw(v5, 1);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v5) )
  {
    v6 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
           &v18,
           v5);
    *(_QWORD *)v13 = retaddr;
    v14 = "shell\\shell32\\listviewhost.cpp";
    v15 = "FinishAndSaveBatchPositionChanges";
    v16 = 1030;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
      1u,
      0,
      1LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
    *(_BYTE *)(*(_QWORD *)v6 + 792LL) = 1;
    v7 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 794LL) )
    {
      *(_BYTE *)(v7 + 794) = 0;
      v8 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(*(_QWORD *)v6 + 216LL));
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x413,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8);
        wil::details::ReportFeatureError(
          (wil::details *)v9,
          (int)v11,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v13,
          v10);
      }
    }
    else if ( **(_DWORD **)(v7 + 720) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v7 + 448);
      *(_BYTE *)(v7 + 784) = 0;
    }
    if ( *(_QWORD *)v11 )
      *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  }
}
