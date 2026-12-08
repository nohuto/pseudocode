/*
 * XREFs of WfpQueryRealNextHopInterface
 * Callers:
 *     NlShimFillFwEdgeInfo
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpGetProfileIdFromInterface
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     WfpAcquireSmallReadLock
 *     WfpReleaseSmallReadLock
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, const IN6_ADDR *a2, int a3, __int64 *a4, _LOCK_STATE_EX *a5)
{
  int v5; // ebx
  bool v10; // r15
  BOOLEAN v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  PVOID *i; // rdx
  bool v15; // zf
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  memset(v17, 0, 32);
  v10 = a2->u.Word[0] == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v17);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    if ( a1 == 11 )
    {
      if ( !v10 || *((_DWORD *)i + 4) != 11 )
      {
        continue;
      }
      v15 = *((_DWORD *)i + 5) == *(_DWORD *)&a2->u.Word[1];
    }
    else
    {
      if ( a1 != 13
        || !v11
        || *((_DWORD *)i + 4) != 13
        || *(PVOID *)((char *)i + 28) != *(PVOID *)&a2->u.Word[4]
        || *(PVOID *)((char *)i + 20) != *(PVOID *)a2->u.Byte )
      {
        continue;
      }
      v15 = *((_DWORD *)i + 9) == a3;
    }
    if ( v15 )
    {
      v13 = (__int64)i[5];
      v5 = 1;
      *a4 = v13;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      LOBYTE(v13) = *((_BYTE *)i + 48);
      a5->OldIrql = v13;
      break;
    }
  }
  WfpReleaseSmallReadLock(v13, (__int64)v17);
  return v5 == 0 ? 0xC0000225 : 0;
}
