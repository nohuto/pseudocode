/*
 * XREFs of DbgkLkmdUnregisterCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 */

__int64 __fastcall DbgkLkmdUnregisterCallback(__int64 a1)
{
  unsigned int i; // edi
  _EX_RUNDOWN_REF *v3; // rsi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx

  for ( i = 0; i < 8; ++i )
  {
    v3 = (_EX_RUNDOWN_REF *)(&stru_140E3EE60 + 2 * i);
    v4 = ExReferenceCallBackBlock((signed __int64 *)v3);
    v5 = v4;
    if ( v4 )
    {
      if ( a1 == v4[1].Count && ExCompareExchangeCallBack(v3, 0LL, (__int64)v4) )
      {
        ExDereferenceCallBackBlock((signed __int64 *)v3, v5);
        ExWaitForRundownProtectionRelease(v5);
        ExFreePoolWithTag(v5, 0);
        return 0LL;
      }
      ExDereferenceCallBackBlock((signed __int64 *)v3, v5);
    }
  }
  return 3221226021LL;
}
