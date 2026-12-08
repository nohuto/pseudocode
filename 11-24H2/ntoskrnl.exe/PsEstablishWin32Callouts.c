/*
 * XREFs of PsEstablishWin32Callouts
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 */

void __fastcall PsEstablishWin32Callouts(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rax
  _EX_RUNDOWN_REF *v2; // rbx

  v1 = (_EX_RUNDOWN_REF *)ExAllocateCallBack(a1, 0LL);
  v2 = v1;
  if ( v1 )
  {
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PsWin32CallBack, v1, 0LL) )
    {
      PsWin32CalloutsEstablished = 1;
    }
    else
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
}
