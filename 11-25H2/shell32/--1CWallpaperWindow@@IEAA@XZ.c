/*
 * XREFs of ??1CWallpaperWindow@@IEAA@XZ @ 0x1800E1C60
 * Callers:
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x18015A920 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ @ 0x1800E1CE4 (-_Tidy@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisua.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaperWindow'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy((char *)this + 88);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 80));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 72));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
}
