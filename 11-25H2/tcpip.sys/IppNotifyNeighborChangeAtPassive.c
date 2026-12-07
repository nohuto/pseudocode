/*
 * XREFs of IppNotifyNeighborChangeAtPassive
 * Callers:
 *     IppCompartmentNotificationWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceNeighbor
 *     IppDereferenceNsiClientContext
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectNeighborDiscoveryComplete
 *     IppTraceNeighborChangeNotificationEvent
 *     memmove
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // r14
  _DWORD *v4; // r12
  __int64 v5; // r15
  _QWORD *v6; // r13
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // edx
  int v10; // ebx
  __int128 v11; // xmm0
  int v12; // ecx
  __int64 v13; // xmm1_8
  bool v14; // zf
  int v15; // edx
  KIRQL v16[16]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v17[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+78h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h] BYREF
  int v20; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v20 = 0;
  v7 = 0;
  v19 = 0LL;
  v8 = *(_QWORD *)(v5 + 16);
  v16[0] = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  if ( *((_BYTE *)P + 28) )
  {
    *(_QWORD *)&v17[0] = *v6;
    v10 = *((_DWORD *)P + 6);
    WORD4(v17[0]) = 11;
    HIDWORD(v17[0]) = v10;
    LODWORD(v18) = *v4;
    *((_QWORD *)&v18 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v19 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v19 + 8, (const void *)(v1 + 168), v9);
    v11 = *((_OWORD *)P + 2);
    v12 = 40;
    v13 = P[6];
    *(_QWORD *)&v17[1] = &v18;
    v14 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v17[2] = v11;
    if ( v14 )
    {
      v12 = 32;
    }
    *(_QWORD *)&v17[3] = v13;
    v15 = *((_DWORD *)P + 14);
    DWORD2(v17[1]) = v12;
    DWORD2(v17[3]) = *v4;
    IppTraceNeighborChangeNotificationEvent(v1, v15, 1, v10);
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v17);
    IppTraceNeighborChangeNotificationEvent(v1, *((_DWORD *)P + 14), 2, *((_DWORD *)P + 6));
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), v16);
    if ( (*(_BYTE *)(v1 + 81) & 8) != 0 )
    {
      v7 = *(_DWORD *)(v1 + 28);
    }
    RtlReleaseReadLock(v3 + 296, v16[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v1);
  ExFreePoolWithTag(P, 0);
}
