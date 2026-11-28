/*
 * XREFs of IppUpdateDiscoveryContextHashValue @ 0x14003DBAC
 * Callers:
 *     IppRemoveAllDiscoveryContexts @ 0x14003DAE4 (IppRemoveAllDiscoveryContexts.c)
 *     IppInsertDiscoveryContext @ 0x140185708 (IppInsertDiscoveryContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateDiscoveryContextHashValue(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 8LL;
  do
  {
    result = *a1++;
    v3 = result + 37 * v3;
    *(_QWORD *)(a3 + 48) = v3;
    --v4;
  }
  while ( v4 );
  return result;
}
