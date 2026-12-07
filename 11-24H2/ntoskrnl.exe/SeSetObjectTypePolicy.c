/*
 * XREFs of SeSetObjectTypePolicy
 * Callers:
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SeSetObjectTypePolicy(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  char *Pool2; // rax
  __int64 v8; // rdx
  signed __int64 v9; // r8

  if ( SepBaselineObjectTypePolicies[*(unsigned __int8 *)(a1 + 40)] )
  {
    return 3221226768LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'POeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Pool2 &= ~1u;
  v8 = 7LL;
  *((_DWORD *)Pool2 + 1) = 7;
  v9 = Pool2 - a4;
  do
  {
    *(_QWORD *)&a4[v9 + 8] = *(_QWORD *)a4;
    a4 += 8;
    --v8;
  }
  while ( v8 );
  SepBaselineObjectTypePolicies[*(unsigned __int8 *)(a1 + 40)] = Pool2;
  return 0LL;
}
