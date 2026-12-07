/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpAleReferenceEndpoint
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpQueryRealNextHopInterface
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 *v5; // r15
  char *v6; // rbx
  __int64 v8; // rdx
  int v10; // r8d
  int v11; // r10d
  const IN6_ADDR *v12; // rcx
  KIRQL CurrentIrql; // al
  unsigned int v14; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  unsigned int *v19; // rcx
  char *v20; // r14
  size_t v21; // r8
  int v22; // eax
  __int64 v23; // rax
  _DWORD **v24; // rax
  __int64 *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // eax
  __int64 *v29; // [rsp+30h] [rbp-18h] BYREF
  __int64 v30; // [rsp+38h] [rbp-10h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+50h] BYREF
  int v33; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v33 = a3;
  v4 = *(_QWORD *)a4;
  v5 = (__int64 *)(a4 + 24);
  v6 = *(char **)(a4 + 24);
  Context = 0LL;
  v8 = *(_QWORD *)(a4 + 32);
  v29 = 0LL;
  if ( v4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 16LL);
  v12 = **(const IN6_ADDR ***)(v4 + 16);
  switch ( v11 )
  {
    case 14:
      goto LABEL_4;
    case 13:
      if ( !IN6_IS_ADDR_ISATAP(v12) )
      {
        goto LABEL_4;
      }
      break;
    case 11:
      if ( v12->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
      {
        goto LABEL_4;
      }
      break;
    default:
      return (unsigned int)-1073741822;
  }
  LockState.OldIrql = 0;
  v28 = WfpQueryRealNextHopInterface(v11, (__int64)v12, v10, (__int64 *)&Context, &LockState);
  if ( v28 == -1073741275 )
  {
    v14 = -1073741790;
    goto LABEL_5;
  }
  if ( !v28 )
  {
    if ( !LockState.OldIrql )
    {
      v14 = 0;
      goto LABEL_5;
    }
    IppDereferenceInterface(Context);
  }
LABEL_4:
  CurrentIrql = KeGetCurrentIrql();
  v30 = 0LL;
  v14 = IppInspectQueryRealNextHopInterfaceInternal(v6, 0LL, &Context, &v30, CurrentIrql < 2u);
LABEL_5:
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v14 == -1073741802 || v14 == -1073741267 )
  {
    v16 = *(unsigned int *)(a4 + 96);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v17 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + v16, 'cntT', &v29);
    if ( !v17 )
    {
      v18 = (__int64)v29;
      v19 = (unsigned int *)*v5;
      v20 = (char *)(v29 + 24);
      *v29 = *v5;
      IpNlpReferenceNextHop(v19);
      *(_DWORD *)(v18 + 48) = a2 != 2 ? 0x29 : 0;
      v21 = 4LL;
      if ( a2 != 2 )
      {
        v21 = 16LL;
      }
      memmove((void *)(v18 + 52), *(const void **)(a4 + 8), v21);
      *(_QWORD *)(v18 + 72) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      *(_DWORD *)(v18 + 80) = ***(_DWORD ***)(a4 + 32);
      v22 = v33;
      *(_DWORD *)(v18 + 84) = 1;
      *(_DWORD *)(v18 + 96) = v22;
      *(_QWORD *)(v18 + 88) = a1;
      WfpAleReferenceEndpoint(a1, 12);
      *(_DWORD *)(v18 + 100) = *(_DWORD *)(a4 + 64);
      if ( *(_DWORD *)(a4 + 80) )
      {
        memmove(v20, *(const void **)(a4 + 72), *(unsigned int *)(a4 + 80));
        *(_QWORD *)(v18 + 104) = v20;
        *(_DWORD *)(v18 + 112) = *(_DWORD *)(a4 + 80);
        v20 += *(unsigned int *)(a4 + 80);
      }
      if ( *(_DWORD *)(a4 + 96) )
      {
        memmove(v20, *(const void **)(a4 + 88), *(unsigned int *)(a4 + 96));
        *(_QWORD *)(v18 + 120) = v20;
        *(_DWORD *)(v18 + 128) = *(_DWORD *)(a4 + 96);
      }
      if ( v14 == -1073741802 )
      {
        v23 = 0LL;
        if ( v5 )
        {
          v25 = v5;
          v26 = 8LL;
          do
          {
            v27 = *(unsigned __int8 *)v25;
            v25 = (__int64 *)((char *)v25 + 1);
            v23 = v27 + 37 * v23;
            --v26;
          }
          while ( v26 );
        }
        *(_QWORD *)(v18 + 24) = (v23 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v18 + 8));
        if ( gWfpPerProContext )
        {
          v24 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v24 == 4 )
          {
            **v24 = 0;
          }
        }
        NdisReleaseRWLock(gAleHashtableLock, &LockState);
        LODWORD(v17) = IppInspectStartNeighborDiscovery(*v5);
      }
      else
      {
        LODWORD(v17) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                         *(_QWORD *)(a4 + 32),
                         *(_QWORD *)a4,
                         0LL,
                         *v5,
                         (__int64 *)&Context,
                         v18);
      }
    }
    return (unsigned int)v17;
  }
  return v14;
}
