/*
 * XREFs of ??$create_and_initialize@VPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@YAPEAVPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??0?$producers_base@VPaintBatch@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

__int64 __fastcall winrt::impl::create_and_initialize<PaintBatch,std::shared_ptr<SharedPaintingState> const &>(
        _QWORD *a1)
{
  LPVOID v2; // rax
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx

  v2 = operator new(0x78uLL);
  if ( !v2 )
  {
    return 0LL;
  }
  winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>((__int64)v2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v3 + 24) = 1LL;
  *(_QWORD *)v3 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  *(_QWORD *)(v3 + 16) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  *(_QWORD *)(v3 + 32) = v4;
  *(_QWORD *)(v3 + 40) = v4;
  v5 = a1[1];
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  v6 = PaintBatch::m_nextId;
  *(_QWORD *)(v3 + 32) = *a1;
  *(_QWORD *)(v3 + 40) = a1[1];
  *(_QWORD *)(v3 + 48) = v4;
  v7 = v6 + 1;
  *(_QWORD *)(v3 + 56) = v4;
  *(_DWORD *)(v3 + 64) = v6;
  v8 = *a1;
  PaintBatch::m_nextId = v7;
  LOBYTE(v7) = *(_BYTE *)(v8 + 88);
  *(_BYTE *)(v8 + 88) = v4;
  *(_BYTE *)(v3 + 68) = v7;
  *(_QWORD *)(v3 + 72) = v4;
  *(_QWORD *)(v3 + 80) = v4;
  *(_QWORD *)(v3 + 88) = v4;
  *(_DWORD *)(v3 + 96) = v4;
  *(_OWORD *)(v3 + 100) = 0LL;
  *(_QWORD *)v3 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  *(_QWORD *)(v3 + 16) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  return v3;
}
