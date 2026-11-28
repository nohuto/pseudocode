/*
 * XREFs of ??$create_and_initialize@VPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@YAPEAVPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x18006CF70
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18006BC00 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$producers_base@VPaintBatch@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@std@@@impl@winrt@@QEAA@XZ @ 0x18006D73C (--0-$producers_base@VPaintBatch@@V-$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperCon.c)
 */

__int64 __fastcall winrt::impl::create_and_initialize<PaintBatch,std::shared_ptr<SharedPaintingState> const &>(
        _QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx

  v2 = operator new(0x78uLL);
  if ( !v2 )
    return 0LL;
  winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>(
    v2,
    v3,
    v4,
    v2,
    v2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v5 + 24) = 1LL;
  *(_QWORD *)v5 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  *(_QWORD *)(v5 + 16) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  *(_QWORD *)(v5 + 32) = v6;
  *(_QWORD *)(v5 + 40) = v6;
  v7 = a1[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = PaintBatch::m_nextId;
  *(_QWORD *)(v5 + 32) = *a1;
  *(_QWORD *)(v5 + 40) = a1[1];
  *(_QWORD *)(v5 + 48) = v6;
  v9 = v8 + 1;
  *(_QWORD *)(v5 + 56) = v6;
  *(_DWORD *)(v5 + 64) = v8;
  v10 = *a1;
  PaintBatch::m_nextId = v9;
  LOBYTE(v9) = *(_BYTE *)(v10 + 88);
  *(_BYTE *)(v10 + 88) = v6;
  *(_BYTE *)(v5 + 68) = v9;
  *(_QWORD *)(v5 + 72) = v6;
  *(_QWORD *)(v5 + 80) = v6;
  *(_QWORD *)(v5 + 88) = v6;
  *(_DWORD *)(v5 + 96) = v6;
  *(_OWORD *)(v5 + 100) = 0LL;
  *(_QWORD *)v5 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  *(_QWORD *)(v5 + 16) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  return v5;
}
