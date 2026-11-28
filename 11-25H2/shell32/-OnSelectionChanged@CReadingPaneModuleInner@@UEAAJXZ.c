/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E4E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E4EBC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1800E5098 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022B80C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  bool v1; // zf
  CReadingPaneModuleHost *v3; // rcx

  v1 = *((_QWORD *)this + 6) == 0LL;
  *((_BYTE *)this + 104) = 0;
  if ( !v1 && *((_QWORD *)this + 12) )
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 224));
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v3 )
    CReadingPaneModuleHost::Update(v3, 0, *((_BYTE *)this + 104));
  return 0LL;
}
