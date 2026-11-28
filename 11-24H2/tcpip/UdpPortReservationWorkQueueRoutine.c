/*
 * XREFs of UdpPortReservationWorkQueueRoutine @ 0x1400BA420
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1400BAA68 (InetVerifyAccessToPortReservation.c)
 *     InetReleasePortReservation @ 0x1400BAB38 (InetReleasePortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1400BABD4 (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *P)
{
  unsigned __int64 v2; // rcx
  PVOID v3; // rdi
  __int64 v4; // r12
  int v5; // edx
  __int64 v6; // rsi
  __int16 *v7; // rcx
  __int16 v8; // bp
  PERESOURCE *CompartmentContext; // rax
  signed int v10; // ebx
  __int64 v11; // rdx
  PERESOURCE *v12; // rax
  __int64 v13; // rbp
  PERESOURCE *v14; // rax
  __int16 v15; // [rsp+80h] [rbp+8h]
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  do
  {
    v2 = P[6];
    v3 = P;
    P = (_QWORD *)*P;
    v4 = 0LL;
    v5 = *((_DWORD *)v3 + 8);
    v6 = *((_QWORD *)v3 + 1);
    if ( v5 == -1744830364 )
    {
      if ( v2 < 4 || *((_QWORD *)v3 + 8) < 0x10uLL )
        goto LABEL_10;
      v7 = (__int16 *)*((_QWORD *)v3 + 5);
      v16 = 0LL;
      v8 = v7[1];
      v15 = *v7;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 80));
      v10 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v6 + 48), (__int64)&v16, 0);
      if ( v10 >= 0 )
      {
        v11 = *((_QWORD *)v3 + 7);
        v4 = 16LL;
        *(_WORD *)v11 = v15;
        *(_QWORD *)(v11 + 8) = v16;
        *(_WORD *)(v11 + 2) = v8;
      }
    }
    else
    {
      if ( v5 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v12 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 80));
          v10 = (unsigned __int8)InetReleasePortReservation(*v12) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v10 = -1073741306;
        goto LABEL_17;
      }
      if ( v2 < 8 )
        goto LABEL_10;
      v13 = **((_QWORD **)v3 + 5);
      if ( !v13
        || (v14 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 80)),
            v10 = InetVerifyAccessToPortReservation(*v14),
            v10 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v6 + 328), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
        {
          v10 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v6 + 272) = v13;
          v10 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v6 + 328), 0, 1, 0);
      }
    }
LABEL_17:
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v3 + 2))(*((_QWORD *)v3 + 3), (unsigned int)v10, v4);
    UdpDereferenceEndpoint(v6);
    ExFreePoolWithTag(v3, 0x57456455u);
  }
  while ( P );
}
