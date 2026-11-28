/*
 * XREFs of NtfsAllocateReservedStacksForNestingLevel @ 0x140035600
 * Callers:
 *     NtfsAllocateRequiredReservedStacks @ 0x140035570 (NtfsAllocateRequiredReservedStacks.c)
 *     NtfsAllocateReservedStacks @ 0x140042404 (NtfsAllocateReservedStacks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAllocateReservedStacksForNestingLevel(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  int CalloutStack; // ebp
  __int64 v6; // rdi
  __int64 v7; // rdx
  _QWORD *i; // rsi
  __int64 j; // rdi

  v2 = a2;
  CalloutStack = 0;
  if ( *(_QWORD *)(a1 + 8LL * a2 + 16) )
    return 0LL;
  v6 = 0LL;
  for ( i = ExAllocatePoolWithTag((POOL_TYPE)1536, (unsigned int)(8 * *(_DWORD *)a1), 0x7346744Eu);
        (unsigned int)v6 < *(_DWORD *)a1;
        v6 = (unsigned int)(v6 + 1) )
  {
    LOBYTE(v7) = *(_BYTE *)(a1 + 4);
    CalloutStack = KeAllocateCalloutStackEx(0LL, v7, 0LL, &i[v6]);
    if ( CalloutStack < 0 )
      goto LABEL_7;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v2 + 16), (signed __int64)i, 0LL) )
  {
LABEL_7:
    if ( i )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)a1; j = (unsigned int)(j + 1) )
      {
        if ( i[j] )
          KeFreeCalloutStack();
      }
      ExFreePoolWithTag(i, 0);
    }
  }
  return (unsigned int)CalloutStack;
}
