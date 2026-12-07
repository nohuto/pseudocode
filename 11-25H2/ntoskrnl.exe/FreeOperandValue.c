/*
 * XREFs of FreeOperandValue
 * Callers:
 *     GetOperandValue
 *     LocalGetConditionForString
 * Callees:
 *     SddlpFree
 */

void __fastcall FreeOperandValue(_QWORD *a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = (void *)a1[1];
    if ( v2 )
    {
      if ( !*(_BYTE *)a1 )
      {
        SddlpFree(v2);
      }
    }
    SddlpFree(a1);
  }
}
