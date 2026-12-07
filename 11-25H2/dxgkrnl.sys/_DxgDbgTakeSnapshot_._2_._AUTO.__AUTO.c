/*
 * XREFs of _DxgDbgTakeSnapshot_::_2_::_AUTO::__AUTO
 * Callers:
 *     ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgDbgTakeSnapshot_::_2_::_AUTO::__AUTO(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'RDTv');
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    WdDbgDestroySnapshot();
  }
}
