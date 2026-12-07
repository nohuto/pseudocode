/*
 * XREFs of ??1CWallpaperWindow@@IEAA@XZ
 * Callers:
 *     ?Release@CWallpaperWindow@@UEAAKXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaperWindow'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v3, *((_QWORD *)this + 12));
    std::_Deallocate<16,0>(
      *((char **)this + 11),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 80));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CWallpaperWindow *)((char *)this + 72));
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
}
