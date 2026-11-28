/*
 * XREFs of WfpQueryRealNextHopInterface @ 0x1400BC9C4
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x14005B920 (NlShimFillFwEdgeInfo.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B610 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x14006BE38 (WfpAcquireSmallReadLock.c)
 *     WfpReleaseSmallReadLock @ 0x14006BEB8 (WfpReleaseSmallReadLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1400BDD60 (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, __int64 a2, __int64 a3, __int64 *a4, _BYTE *a5)
{
  int v5; // ebx
  int v8; // ebp
  bool v10; // r15
  char v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  PVOID *i; // rdx
  bool v15; // zf
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  memset(v17, 0, 32);
  v8 = a3;
  v10 = *(_WORD *)a2 == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2, a2, a3);
  WfpAcquireSmallReadLock(v12, (__int64)v17);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    if ( a1 == 11 )
    {
      if ( !v10 || *((_DWORD *)i + 4) != 11 )
        continue;
      v15 = *((_DWORD *)i + 5) == *(_DWORD *)(a2 + 2);
    }
    else
    {
      if ( a1 != 13
        || !v11
        || *((_DWORD *)i + 4) != 13
        || *(PVOID *)((char *)i + 28) != *(PVOID *)(a2 + 8)
        || *(PVOID *)((char *)i + 20) != *(PVOID *)a2 )
      {
        continue;
      }
      v15 = *((_DWORD *)i + 9) == v8;
    }
    if ( v15 )
    {
      v13 = (__int64)i[5];
      v5 = 1;
      *a4 = v13;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 152)) <= 1 )
        __fastfail(0xEu);
      LOBYTE(v13) = *((_BYTE *)i + 48);
      *a5 = v13;
      break;
    }
  }
  WfpReleaseSmallReadLock(v13, (__int64)v17);
  return v5 == 0 ? 0xC0000225 : 0;
}
