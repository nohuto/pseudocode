/*
 * XREFs of ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1800D77A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180028898 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1800CE54C (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedPenInput(CEdgeUiInput *this, struct tagPOINT a2, int a3, void *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    if ( IsInternalPenWithMatchingMonitor(a4) )
    {
      if ( a3 )
        return (*(unsigned int (__fastcall **)(_QWORD, struct tagPOINT))(**((_QWORD **)this + 5) + 64LL))(
                 *((_QWORD *)this + 5),
                 a2);
    }
    else
    {
      CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 72), 0, a2, 0LL);
    }
  }
  return v4;
}
