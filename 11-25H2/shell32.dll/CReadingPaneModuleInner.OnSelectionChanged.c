/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  bool v1; // zf
  CReadingPaneModuleHost *v3; // rcx

  v1 = *((_QWORD *)this + 6) == 0LL;
  *((_BYTE *)this + 104) = 0;
  if ( !v1 && *((_QWORD *)this + 12) )
  {
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  }
  CReadingPaneModuleInner::_Update((IUnknown **)this - 28);
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    CReadingPaneModuleHost::Update(v3, 0, *((_BYTE *)this + 104));
  }
  return 0LL;
}
