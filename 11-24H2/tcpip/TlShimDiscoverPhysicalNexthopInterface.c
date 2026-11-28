/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B610 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C2C4 (IppInspectStartNeighborDiscovery.c)
 *     IpNlpReferenceNextHop @ 0x1400ABB30 (IpNlpReferenceNextHop.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BC9C4 (WfpQueryRealNextHopInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1400BDD60 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx
  unsigned __int8 *v5; // r15
  void *v6; // rbx
  __int64 v8; // rdx
  __int64 v10; // r8
  int v11; // r10d
  _WORD *v12; // rcx
  KIRQL CurrentIrql; // al
  unsigned int RealNextHopInterfaceInternal; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  char *v19; // r14
  size_t v20; // r8
  int v21; // eax
  __int64 v22; // rax
  _DWORD **v23; // rax
  unsigned __int8 *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int RealNextHopInterface; // eax
  __int64 v28[3]; // [rsp+30h] [rbp-18h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+50h] BYREF
  int v31; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v31 = a3;
  v4 = *a4;
  v5 = (unsigned __int8 *)(a4 + 3);
  v6 = (void *)a4[3];
  Context = 0LL;
  v8 = a4[4];
  v28[0] = 0LL;
  if ( v4 )
    v10 = *(unsigned int *)(*(_QWORD *)(v4 + 8) + 8LL);
  else
    v10 = 0LL;
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 16LL);
  v12 = **(_WORD ***)(v4 + 16);
  switch ( v11 )
  {
    case 14:
      goto LABEL_4;
    case 13:
      if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP(v12, v8, v10) )
        goto LABEL_4;
      break;
    case 11:
      if ( *v12 != in6addr_6to4prefix.u.Word[0] )
        goto LABEL_4;
      break;
    default:
      return (unsigned int)-1073741822;
  }
  LockState.OldIrql = 0;
  RealNextHopInterface = WfpQueryRealNextHopInterface(
                           v11,
                           (_DWORD)v12,
                           v10,
                           (unsigned int)&Context,
                           (__int64)&LockState);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_5;
  }
  if ( !RealNextHopInterface )
  {
    if ( !LockState.OldIrql )
    {
      RealNextHopInterfaceInternal = 0;
      goto LABEL_5;
    }
    IppDereferenceInterface(Context);
  }
LABEL_4:
  CurrentIrql = KeGetCurrentIrql();
  v28[1] = 0LL;
  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(v6, CurrentIrql < 2u);
LABEL_5:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    v16 = *((unsigned int *)a4 + 24);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v17 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 20) + 192LL + v16, 0x636E7454u, v28);
    if ( !v17 )
    {
      v18 = v28[0];
      v19 = (char *)(v28[0] + 192);
      *(_QWORD *)v28[0] = *(_QWORD *)v5;
      IpNlpReferenceNextHop();
      *(_DWORD *)(v18 + 48) = a2 != 2 ? 0x29 : 0;
      v20 = 4LL;
      if ( a2 != 2 )
        v20 = 16LL;
      memmove((void *)(v18 + 52), (const void *)a4[1], v20);
      *(_QWORD *)(v18 + 72) = a4[6];
      NetioReferenceNetBufferList(a4[6]);
      *(_DWORD *)(v18 + 80) = **(_DWORD **)a4[4];
      v21 = v31;
      *(_DWORD *)(v18 + 84) = 1;
      *(_DWORD *)(v18 + 96) = v21;
      *(_QWORD *)(v18 + 88) = a1;
      WfpAleReferenceEndpoint(a1, 12);
      *(_DWORD *)(v18 + 100) = *((_DWORD *)a4 + 16);
      if ( *((_DWORD *)a4 + 20) )
      {
        memmove(v19, (const void *)a4[9], *((unsigned int *)a4 + 20));
        *(_QWORD *)(v18 + 104) = v19;
        *(_DWORD *)(v18 + 112) = *((_DWORD *)a4 + 20);
        v19 += *((unsigned int *)a4 + 20);
      }
      if ( *((_DWORD *)a4 + 24) )
      {
        memmove(v19, (const void *)a4[11], *((unsigned int *)a4 + 24));
        *(_QWORD *)(v18 + 120) = v19;
        *(_DWORD *)(v18 + 128) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        v22 = 0LL;
        if ( v5 )
        {
          v24 = v5;
          v25 = 8LL;
          do
          {
            v26 = *v24++;
            v22 = v26 + 37 * v22;
            --v25;
          }
          while ( v25 );
        }
        *(_QWORD *)(v18 + 24) = (v22 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v18 + 8));
        if ( gWfpPerProContext )
        {
          v23 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v23 == 4 )
            **v23 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &LockState);
        LODWORD(v17) = IppInspectStartNeighborDiscovery(*(_QWORD *)v5);
      }
      else
      {
        LODWORD(v17) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a4[4], *a4, 0, *(_QWORD *)v5, (__int64)&Context, v18);
      }
    }
    return (unsigned int)v17;
  }
  return RealNextHopInterfaceInternal;
}
