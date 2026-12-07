/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YAHPEAUIFilterCondition@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DPA_ReleaseCB<IFilterCondition>(void *p, void *pData)
{
  if ( p )
  {
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  }
  return 1LL;
}
