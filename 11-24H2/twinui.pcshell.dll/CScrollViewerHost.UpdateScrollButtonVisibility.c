/*
 * XREFs of ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonVisibility(CScrollViewerHost *this)
{
  char v2; // al
  CScrollViewerHost *v3; // rcx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 64LL))(*((_QWORD *)this + 30));
  v3 = (CScrollViewerHost *)((char *)this - 208);
  if ( v2 )
  {
    CScrollViewerHost::_LayoutWithScrollButtons(v3);
    (*(void (__fastcall **)(CScrollViewerHost *))(*(_QWORD *)this + 40LL))(this);
  }
  else
  {
    CScrollViewerHost::_LayoutWithoutScrollButtons(v3);
  }
}
