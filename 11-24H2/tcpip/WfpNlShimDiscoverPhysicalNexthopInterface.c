/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10
 * Callers:
 *     IppInspectForwardedPacket @ 0x1400527B0 (IppInspectForwardedPacket.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B610 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C2C4 (IppInspectStartNeighborDiscovery.c)
 *     IpNlpReferenceNextHop @ 0x1400ABB30 (IpNlpReferenceNextHop.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BC9C4 (WfpQueryRealNextHopInterface.c)
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  unsigned __int8 *v2; // r14
  _WORD *v4; // rdx
  char *v6; // rbx
  int v7; // ecx
  unsigned int v8; // edi
  KIRQL CurrentIrql; // al
  __int64 v10; // rax
  unsigned int *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v24; // [rsp+90h] [rbp+50h] BYREF
  PVOID Context; // [rsp+98h] [rbp+58h] BYREF

  Context = 0LL;
  v2 = (unsigned __int8 *)(a2 + 7);
  v21 = 0LL;
  v4 = (_WORD *)a2[4];
  v6 = *(char **)v2;
  v7 = *(_DWORD *)(*(_QWORD *)(a2[2] + 48) + 16LL);
  if ( !v4 )
    v4 = (_WORD *)*MEMORY[0x10];
  if ( (unsigned int)(v7 - 13) > 1 )
  {
    if ( v7 != 11 )
      return (unsigned int)-1073741822;
    if ( *v4 == in6addr_6to4prefix.u.Word[0] )
    {
      LOBYTE(v23) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, (__int64)v4, 0LL, (__int64 *)&Context, &v23) )
      {
        if ( !(_BYTE)v23 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        IppDereferenceInterface(Context);
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v22 = 0LL;
  v8 = IppInspectQueryRealNextHopInterfaceInternal(v6, 0LL, &Context, &v22, CurrentIrql < 2u);
LABEL_11:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v8 == -1073741802 || v8 == -1073741267 )
  {
    *(_WORD *)&v24.OldIrql = 0;
    v24.Flags = 0;
    v10 = WfpPoolAllocNonPaged(192LL, 0x636E7454u, &v21);
    if ( !v10 )
    {
      v11 = *(unsigned int **)v2;
      v12 = v21;
      *(_QWORD *)v21 = *(_QWORD *)v2;
      IpNlpReferenceNextHop(v11);
      *(_DWORD *)(v12 + 48) = a1;
      memmove((void *)(v12 + 52), (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v13 = a2[8];
      *(_QWORD *)(v12 + 72) = v13;
      NetioReferenceNetBufferList(v13);
      *(_QWORD *)(v12 + 80) = **(unsigned int **)a2[2];
      memmove((void *)(v12 + 166), (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      *(_DWORD *)(v12 + 184) = *((_DWORD *)a2 + 12);
      v14 = *a2;
      *(_QWORD *)(v12 + 136) = *a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 152)) <= 1 )
        __fastfail(0xEu);
      v15 = v21;
      *(_DWORD *)(v21 + 144) = *((_DWORD *)a2 + 2);
      v16 = a2[2];
      *(_QWORD *)(v15 + 152) = v16;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 152)) <= 1 )
        __fastfail(0xEu);
      v17 = v21;
      *(_DWORD *)(v21 + 160) = *((_DWORD *)a2 + 6);
      *(_BYTE *)(v17 + 164) = *((_BYTE *)a2 + 12);
      *(_BYTE *)(v17 + 165) = *((_BYTE *)a2 + 28);
      if ( v8 == -1073741802 )
      {
        v23 = 0LL;
        WfpUpdateHash(v2, 8u, &v23);
        *(_QWORD *)(v17 + 24) = (v23 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v24);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v24);
        LODWORD(v10) = IppInspectStartNeighborDiscovery(*(_QWORD *)v2, v18, v19);
      }
      else
      {
        LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a2[2], 0LL, (_WORD *)a2[4], *(void **)v2, &Context);
      }
    }
    return (unsigned int)v10;
  }
  return v8;
}
