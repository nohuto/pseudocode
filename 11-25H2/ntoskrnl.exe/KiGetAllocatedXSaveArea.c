/*
 * XREFs of KiGetAllocatedXSaveArea
 * Callers:
 *     PspGetContext
 *     PspSetContext
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiGetAllocatedXSaveArea(struct _KTHREAD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rdx

  result = a1->WaitBlock[1].SparePtr;
  if ( result )
  {
    v2 = (_QWORD *)*result;
    if ( *result )
    {
      do
      {
        result = v2;
        v2 = (_QWORD *)*v2;
      }
      while ( v2 );
    }
    return (_QWORD *)result[5];
  }
  return result;
}
