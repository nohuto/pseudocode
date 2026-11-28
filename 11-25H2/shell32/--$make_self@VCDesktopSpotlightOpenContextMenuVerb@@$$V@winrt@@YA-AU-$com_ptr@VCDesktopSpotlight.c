/*
 * XREFs of ??$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightOpenContextMenuVerb@@@0@XZ @ 0x1804ED138
 * Callers:
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance @ 0x1804EFEC0 (CDesktopSpotlightOpenContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ @ 0x1804ED6AC (--0-$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V-$tuple@UIExplorerCommand@@@std@@@im.c)
 */

_QWORD *__fastcall winrt::make_self<CDesktopSpotlightOpenContextMenuVerb,>(_QWORD *a1)
{
  _OWORD *v2; // rcx
  __int128 v3; // xmm0
  __int64 v4; // rcx

  v2 = operator new(0x38uLL);
  if ( v2 )
  {
    v3 = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *(double *)&v3 = winrt::impl::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>();
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)(v4 + 16) = 1LL;
    *(_OWORD *)(v4 + 24) = v3;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_QWORD *)(v4 + 48) = 7LL;
    *(_WORD *)(v4 + 24) = 0;
    *(_QWORD *)v4 = &winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vftable'{for `winrt::impl::producers_base<CDesktopSpotlightOpenContextMenuVerb,std::tuple<IExplorerCommand>>'};
    *(_QWORD *)(v4 + 8) = &winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vftable'{for `winrt::impl::root_implements<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand>'};
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  return a1;
}
