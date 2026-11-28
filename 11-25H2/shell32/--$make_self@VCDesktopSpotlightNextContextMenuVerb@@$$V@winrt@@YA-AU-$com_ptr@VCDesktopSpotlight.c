/*
 * XREFs of ??$make_self@VCDesktopSpotlightNextContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@0@XZ @ 0x1804ED0D0
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ @ 0x1804ED6AC (--0-$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V-$tuple@UIExplorerCommand@@@std@@@im.c)
 */

_QWORD *__fastcall winrt::make_self<CDesktopSpotlightNextContextMenuVerb,>(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx

  v2 = operator new(0x18uLL);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 0LL;
    winrt::impl::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>();
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v3[2] = 1LL;
    *v3 = &winrt::impl::heap_implements<CDesktopSpotlightNextContextMenuVerb>::`vftable'{for `winrt::impl::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>'};
    v3[1] = &winrt::impl::heap_implements<CDesktopSpotlightNextContextMenuVerb>::`vftable'{for `winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>'};
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
