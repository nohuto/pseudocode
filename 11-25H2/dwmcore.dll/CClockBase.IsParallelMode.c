/*
 * XREFs of ?IsParallelMode@CClockBase@@UEBA_NXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CClockBase::IsParallelMode(CClockBase *this)
{
  return *((_BYTE *)this + 72);
}
