/*
 * XREFs of ?PopStackValue@CExpressionValueStack@@QEAAXXZ
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CExpressionValueStack::PopStackValue(CExpressionValueStack *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
  {
    *((_DWORD *)this + 24) = v1 - 1;
  }
}
