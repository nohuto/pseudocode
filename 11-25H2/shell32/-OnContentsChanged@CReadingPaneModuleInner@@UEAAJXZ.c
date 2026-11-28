/*
 * XREFs of ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E4EBC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022B80C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnContentsChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 224));
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 0, *((_BYTE *)this + 104));
  return 0LL;
}
