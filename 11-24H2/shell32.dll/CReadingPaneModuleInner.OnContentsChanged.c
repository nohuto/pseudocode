/*
 * XREFs of ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnContentsChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((IUnknown **)this - 28);
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CReadingPaneModuleHost::Update(v2, 0, *((_BYTE *)this + 104));
  }
  return 0LL;
}
