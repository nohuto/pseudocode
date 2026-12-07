/*
 * XREFs of ?GetArgs@CInputQueue@@UEBAJPEAUCOMPOSITION_INPUT_QUEUE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetType@CInputQueue@@UEBA?AW4CompositionInputQueueType@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CInputQueue::GetArgs(CInputQueue *this, struct COMPOSITION_INPUT_QUEUE *a2)
{
  __int64 (*v4)(void); // rax
  int Type; // eax
  __int64 result; // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 16LL);
  if ( (char *)v4 == (char *)CInputQueue::GetType )
  {
    Type = CInputQueue::GetType((__int64)this);
  }
  else
  {
    Type = v4();
  }
  *(_DWORD *)a2 = Type;
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 2);
  result = 0LL;
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 24);
  *((_OWORD *)a2 + 2) = *(_OWORD *)((char *)this + 40);
  *((_QWORD *)a2 + 6) = *((_QWORD *)this + 7);
  return result;
}
