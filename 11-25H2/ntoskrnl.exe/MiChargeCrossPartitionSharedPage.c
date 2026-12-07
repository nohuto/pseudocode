/*
 * XREFs of MiChargeCrossPartitionSharedPage
 * Callers:
 *     MiReferenceCloneProto
 * Callees:
 *     MiGetCloneCharges
 */

__int64 __fastcall MiChargeCrossPartitionSharedPage(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // edx
  __int64 result; // rax

  v6 = 0;
  if ( a2 != a1 && !*(_QWORD *)(a3 + 8) )
  {
    v6 = 5;
  }
  if ( a4 && (*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFE0LL) == 0 )
  {
    v6 |= 2u;
  }
  if ( !v6 || (result = MiGetCloneCharges(a1, v6), (_DWORD)result) )
  {
    if ( a2 != a1 )
    {
      ++*(_QWORD *)(a3 + 8);
    }
    if ( a4 )
    {
      *(_QWORD *)(a3 + 16) = ((*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFE0uLL) + 32) ^ (*(_QWORD *)(a3 + 16) ^ ((*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFE0uLL) + 32)) & 0xF00000000000001FuLL;
    }
    return 1LL;
  }
  return result;
}
