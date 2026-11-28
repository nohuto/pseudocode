/*
 * XREFs of ??$?0V_lambda_30feab9a6b729073229dd921f80c6318_@@@?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@QEAA@V_lambda_30feab9a6b729073229dd921f80c6318_@@@Z @ 0x180503C88
 * Callers:
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1805043B4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax

  v4 = operator new(0x18uLL);
  if ( v4 )
  {
    v4[2] = 1;
    *((_QWORD *)v4 + 2) = a2;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>,_lambda_30feab9a6b729073229dd921f80c6318_>::`vftable';
  }
  *a1 = v4;
  return a1;
}
