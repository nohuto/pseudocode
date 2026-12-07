/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnSettingsChanged(CListViewHost *this, __int16 a2)
{
  CListViewHost *v5; // rbp
  struct IViewSettings **v6; // r14
  unsigned int LogicalImageSize; // ebx
  unsigned int ViewMode; // eax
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
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*v6);
      CListViewHost::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
    {
      CListViewHost::_OnVisibleColumnsChanged(v5);
    }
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
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL, 256LL);
        if ( (*((_BYTE *)this + 952) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 104) + 424LL))(*((_QWORD *)this + 104), 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v5) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)this + 136), 1u);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              2501LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)refreshed,
              1u,
              -2147019873);
          }
        }
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL, 0LL);
      }
      CListViewHost::_UpdateArrangeFeedback((CDefView **)v5);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v11);
  }
  return 0LL;
}
