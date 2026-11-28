/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x14003D3D0
 * Callers:
 *     IppCompartmentNotificationWorker @ 0x14003D380 (IppCompartmentNotificationWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x14003D5D8 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  KSPIN_LOCK *v3; // r14
  _DWORD *v4; // r12
  __int64 v5; // r15
  _QWORD *v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // ebx
  __int128 v10; // xmm0
  int v11; // ecx
  __int64 v12; // xmm1_8
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // rdx
  _OWORD v16[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp+7h] BYREF
  __int128 v18; // [rsp+88h] [rbp+17h] BYREF
  int v19; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(KSPIN_LOCK **)(v1 + 8);
  v4 = (_DWORD *)*v3;
  v5 = *(_QWORD *)(*v3 + 40);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  v19 = 0;
  v7 = 0;
  v18 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    *(_QWORD *)&v16[0] = *v6;
    v9 = *((_DWORD *)P + 6);
    WORD4(v16[0]) = 11;
    HIDWORD(v16[0]) = v9;
    LODWORD(v17) = *v4;
    *((_QWORD *)&v17 + 1) = v3[2];
    *(_QWORD *)&v18 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v18 + 8, (const void *)(v1 + 168), v8);
    v10 = *((_OWORD *)P + 2);
    v11 = 40;
    v12 = P[6];
    *(_QWORD *)&v16[1] = &v17;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v16[2] = v10;
    if ( v13 )
      v11 = 32;
    *(_QWORD *)&v16[3] = v12;
    v14 = *((unsigned int *)P + 14);
    DWORD2(v16[1]) = v11;
    DWORD2(v16[3]) = *v4;
    IppTraceNeighborChangeNotificationEvent(v1, v14, 1LL, v9);
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v16);
    IppTraceNeighborChangeNotificationEvent(v1, *((unsigned int *)P + 14), 2LL, *((unsigned int *)P + 6));
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock(v3 + 37);
    if ( (*(_BYTE *)(v1 + 81) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 28);
    LOBYTE(v15) = 0;
    RtlReleaseReadLock(v3 + 37, v15);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v1);
  ExFreePoolWithTag(P, 0);
}
