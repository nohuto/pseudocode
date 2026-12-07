/*
 * XREFs of KiEnumerateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KiEnumerateNmiSxCallback
 */

__int64 __fastcall KiEnumerateCallback(int a1, PVOID **a2, unsigned __int8 *a3, unsigned __int64 *a4)
{
  _EX_RUNDOWN_REF *v6; // rdx
  _EX_RUNDOWN_REF *v7; // rax

  if ( !a1 )
  {
    return KiEnumerateNmiSxCallback(a2, a3, a4);
  }
  if ( a1 == 1 )
  {
    v6 = (_EX_RUNDOWN_REF *)*a2;
    if ( v6 )
    {
      ExDereferenceCallBackBlock(&KiBoundsCallback, v6);
      *a2 = 0LL;
    }
    else
    {
      v7 = ExReferenceCallBackBlock(&KiBoundsCallback);
      if ( v7 )
      {
        *a2 = (PVOID *)v7;
        *a4 = v7[1].Count;
        return 1LL;
      }
    }
  }
  return 0LL;
}
