/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800FD170
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800FBA90 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800FD018 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800FD1EC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 */

__int64 __fastcall CProperTreeHost::_EnsureLibraries(CProperTreeHost *this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots(this) && (unsigned int)ShouldNavPaneContextMenuShowLibrariesOption() )
  {
    if ( *((_QWORD *)this + 63) )
    {
      return 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
      return (unsigned int)SHGetKnownFolderItem(
                             &FOLDERID_UsersLibraries,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)this + 63);
    }
  }
  return v2;
}
