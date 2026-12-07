/*
 * XREFs of ArbTestAllocation
 * Callers:
 *     IrqArbTestAllocation
 * Callees:
 *     _guard_dispatch_icall
 *     ArbpBuildAllocationStack
 *     ArbSortArbitrationList
 *     RtlFreeRangeList_0
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 ***a2)
{
  __int64 **v2; // r8
  NTSTATUS v5; // eax
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // r12
  __int64 *v9; // rsi
  __int64 v10; // rbp
  unsigned __int64 i; // rbx
  int v12; // eax
  __int64 result; // rax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_21;
  }
  v7 = 0;
  v8 = 0LL;
  v9 = **a2;
  while ( *a2 != (__int64 **)v9 )
  {
    if ( !a2[2] )
    {
      v10 = v9[4];
      if ( v8 != v10 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 288))(a1, v9[4]);
        if ( v6 < 0 )
        {
          goto LABEL_21;
        }
        v8 = v10;
      }
    }
    v9[6] = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      for ( i = v9[3]; i < v9[3] + 32 * (unsigned __int64)*((unsigned int *)v9 + 4); i += 32LL )
      {
        v12 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(i);
        if ( v12 < 0 )
        {
          v6 = -1073741438;
          goto LABEL_21;
        }
        v9[6] += v12;
      }
    }
    v9 = (__int64 *)*v9;
    ++v7;
  }
  v6 = ArbSortArbitrationList(*a2);
  if ( v6 < 0
    || (v6 = ArbpBuildAllocationStack(a1, (__int64 *)*a2, v7), v6 < 0)
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112)),
        v6 = result,
        (int)result < 0) )
  {
LABEL_21:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
    return (unsigned int)v6;
  }
  return result;
}
