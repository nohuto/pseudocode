/*
 * XREFs of RemoveEndpointFromAssignment @ 0x1400F4AD0
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC9F4 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 * Callees:
 *     <none>
 */

char __fastcall RemoveEndpointFromAssignment(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v9; // rdx

  v2 = (__int64 *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 0;
  while ( 1 )
  {
    v5 = v2;
    v2 = (__int64 *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v4 & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
      break;
    v4 = *v2;
    if ( !*v2 )
      return 0;
  }
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v9 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(_BYTE *)(v9 + 52) )
    {
      *(_BYTE *)(v9 + 52) = 0;
      RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v9 + 24), 0LL);
    }
  }
  v6 = (__int64 *)(*v5 & 0xFFFFFFFFFFFFFFFCuLL);
  v7 = *v6;
  *v5 = *v6;
  if ( v7 )
  {
    if ( (v7 & 3) == 0 )
      *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v5;
  }
  return 1;
}
