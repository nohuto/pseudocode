/*
 * XREFs of DbgkLkmdRegisterCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 */

__int64 __fastcall DbgkLkmdRegisterCallback(__int64 a1, __int64 a2, int a3)
{
  unsigned int i; // ebx
  _RTL_RUN_ONCE *v8; // rdi
  _EX_RUNDOWN_REF *v9; // rax
  _EX_RUNDOWN_REF *v10; // rdi
  unsigned int j; // ebx

  if ( (a3 & 3) == 3 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < 8; ++i )
  {
    v8 = &stru_140E3EE60 + 2 * i;
    v9 = ExReferenceCallBackBlock((signed __int64 *)v8);
    if ( v9 )
    {
      if ( a1 == v9[1].Count )
      {
        ExDereferenceCallBackBlock((signed __int64 *)v8, v9);
        return 3221227288LL;
      }
      ExDereferenceCallBackBlock((signed __int64 *)v8, v9);
    }
  }
  v10 = (_EX_RUNDOWN_REF *)ExAllocateCallBack(a1, a2);
  if ( !v10 )
  {
    return 3221225495LL;
  }
  for ( j = 0; j < 8; ++j )
  {
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&stru_140E3EE60 + 2 * j, v10, 0LL) )
    {
      *((_DWORD *)&stru_140E3EE60 + 4 * j + 2) = a3;
      return 0LL;
    }
  }
  ExFreePoolWithTag(v10, 0);
  return 3221226539LL;
}
