/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013D36C
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18006AB40 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHStampIcon @ 0x1801085D8 (SHStampIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18013CFF4 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18017F25C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801BA7A4 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1MessageBoxConfirmation@@QEAA@XZ @ 0x1804B0B50 (--1MessageBoxConfirmation@@QEAA@XZ.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$1 @ 0x1805FEC9A (_CIconListControl--_AddIconToList_--_1_--dtor$1.c)
 *     _CIconCache::ExtractIconW_::_1_::dtor$2 @ 0x1805FF9F9 (_CIconCache--ExtractIconW_--_1_--dtor$2.c)
 *     _CProperTreeHost::SetupPinnedImageList_::_1_::dtor$2 @ 0x18060143A (_CProperTreeHost--SetupPinnedImageList_--_1_--dtor$2.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$3 @ 0x180601A09 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$3.c)
 *     _CPinPropertyControl::EnsureImageList_::_1_::dtor$2 @ 0x180602509 (_CPinPropertyControl--EnsureImageList_--_1_--dtor$2.c)
 *     _CStatusBarModuleInner::SetThemedViewIcon_::_1_::dtor$0 @ 0x180602E12 (_CStatusBarModuleInner--SetThemedViewIcon_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(
        HICON *a1)
{
  HICON v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyIcon(v1);
  return result;
}
