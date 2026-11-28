/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800675D0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C97A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005B9D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800672EC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800677AC (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x18009E6D8 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800A4B6C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18046D078 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18046D4BC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnSettingsChanged(CListViewHost *this, __int16 a2)
{
  CListViewHost *v5; // rbp
  struct IViewSettings **v6; // r14
  unsigned int LogicalImageSize; // ebx
  enum FOLDERVIEWMODE ViewMode; // eax
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int refreshed; // eax
  __int16 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 980) )
  {
    v5 = (CListViewHost *)((char *)this - 80);
    v11 = 0;
    v12 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v11,
      (struct IListViewHost *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)((unsigned __int64)this
                                                                                             - 80) >> 64)),
      0);
    v6 = (struct IViewSettings **)((char *)this + 968);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(*v6);
      CListViewHost::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
      CListViewHost::_OnVisibleColumnsChanged(v5);
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(*v6);
      ViewMode = IViewSettings_GetViewMode(*v6);
      CListViewHost::_OnViewModeAndImageSizeChanged(v5, ViewMode, LogicalImageSize);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)CListViewHost::_IsPositionedView(v5)
        && (*((_BYTE *)this + 952) & 1) == 0
        && (*((_DWORD *)this + 202) & 0x200) == 0
        && !(unsigned int)IViewSettings_IsCustomOrder(*v6) )
      {
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL);
        if ( (*((_BYTE *)this + 952) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 104) + 424LL))(*((_QWORD *)this + 104), 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v5) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)this + 136), 1);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x9C5,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)refreshed,
              1u,
              -2147019873);
          }
        }
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL);
      }
      CListViewHost::_UpdateArrangeFeedback(v5);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v11);
  }
  return 0LL;
}
