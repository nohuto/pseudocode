/*
 * XREFs of ??1CWallpaperWindow@@IEAA@XZ
 * Callers:
 *     ?Release@CWallpaperWindow@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaperWindow'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy((__int64)this + 88);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 80));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 72));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
}
