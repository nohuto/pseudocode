/*
 * XREFs of ArbTestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ArbpBuildAllocationStack
 *     RtlCopyRangeList
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 **a2)
{
  __int64 *v2; // r8
  int v5; // eax
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // r15
  __int64 i; // rsi
  __int64 *v10; // r8
  unsigned __int64 j; // rbx
  int v12; // eax
  __int64 *v13; // rdx
  char v14; // cl
  __int64 *v15; // r9
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 result; // rax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, *((unsigned int *)a2 + 2), v2, *(_QWORD *)(a1 + 48));
  }
  else
  {
    v5 = RtlCopyRangeList(*(_QWORD *)(a1 + 48), *(__int64 **)(a1 + 40));
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_25;
  }
  v7 = 0;
  v8 = 0LL;
  for ( i = **a2; ; i = *(_QWORD *)i )
  {
    v10 = *a2;
    if ( *a2 == (__int64 *)i )
    {
      break;
    }
    ++v7;
    if ( !a2[2] && v8 != *(_QWORD *)(i + 32) )
    {
      v8 = *(_QWORD *)(i + 32);
      v6 = guard_dispatch_icall_no_overrides(a1);
      if ( v6 < 0 )
      {
        goto LABEL_25;
      }
    }
    *(_QWORD *)(i + 48) = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      for ( j = *(_QWORD *)(i + 24); j < *(_QWORD *)(i + 24) + 32 * (unsigned __int64)*(unsigned int *)(i + 16); j += 32LL )
      {
        v12 = guard_dispatch_icall_no_overrides(j);
        if ( v12 < 0 )
        {
          v6 = -1073741438;
          goto LABEL_25;
        }
        *(_QWORD *)(i + 48) += v12;
      }
    }
  }
  do
  {
    v13 = (__int64 *)*v10;
    v14 = 1;
    if ( (__int64 *)*v10 == v10 )
    {
      break;
    }
    do
    {
      v15 = (__int64 *)*v13;
      if ( (__int64 *)*v13 == v10 )
      {
        break;
      }
      if ( v13[6] > v15[6] )
      {
        v16 = (__int64 **)v13[1];
        v17 = *v15;
        *v16 = v15;
        *(_QWORD *)(v17 + 8) = v13;
        *v13 = v17;
        v13[1] = (__int64)v15;
        v15[1] = (__int64)v16;
        v14 = 0;
        *v15 = (__int64)v13;
      }
      v13 = (__int64 *)*v13;
    }
    while ( v13 != v10 );
  }
  while ( !v14 );
  v6 = ArbpBuildAllocationStack(a1, *a2, v7);
  if ( v6 < 0 || (result = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a1 + 112)), v6 = result, (int)result < 0) )
  {
LABEL_25:
    RtlFreeRangeList(*(_QWORD *)(a1 + 48));
    return (unsigned int)v6;
  }
  return result;
}
