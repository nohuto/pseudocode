/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x140126000
 * Callers:
 *     TcpIoControlListener @ 0x14003791C (TcpIoControlListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetReleasePort @ 0x1400851C4 (InetReleasePort.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1401142F0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *P)
{
  PVOID v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  __int64 v6; // rdx
  KIRQL v7; // r15
  ADDRESS_FAMILY v8; // r14
  __int64 v9; // r9
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+28h] [rbp-39h]
  __int64 v15; // [rsp+30h] [rbp-31h]
  __int64 v16; // [rsp+38h] [rbp-29h]
  __int64 v17; // [rsp+40h] [rbp-21h]
  __int64 v18; // [rsp+48h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int128 v21; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int128 v22; // [rsp+90h] [rbp+2Fh] BYREF

  do
  {
    v2 = P;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = P[1];
    P = (_QWORD *)*P;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v3);
    ExRundownCompleted((PEX_RUNDOWN_REF)v3);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 16) )
      ;
    v4 = *(_DWORD *)(v3 + 32);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 32) = v4 & 0xFFFFFFFE;
      if ( (byte_1402338A4 & 0x40) != 0 )
      {
        v7 = KfRaiseIrql(2u);
        if ( dword_140229424 )
        {
          v21 = 0LL;
          if ( (byte_1402338A4 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v3 + 32) & 8) != 0 )
              v8 = 23;
            else
              v8 = *(_WORD *)(*(_QWORD *)(v3 + 48) + 24LL);
            v9 = *(unsigned __int16 *)(v3 + 122);
            v10 = (*(_DWORD *)(v3 + 32) & 8) == 0;
            v11 = *(_QWORD *)(v3 + 104);
            v12 = *(_QWORD *)(v3 + 48);
            v21 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v12, !v10, v11, v9);
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            LODWORD(v14) = SOCKADDR_SIZE(v8);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_UNBOUND_V1,
              (const GUID *)&v21,
              v3,
              v14,
              v13,
              v16,
              v17,
              v18,
              v19,
              0LL);
          }
        }
        KeLowerIrql(v7);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 96));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 122), v3 + 128, *(_QWORD *)(v3 + 104));
      if ( dword_140229424 )
      {
        v22 = 0LL;
        if ( (byte_1402338A6 & 0x10) != 0 )
        {
          LODWORD(v15) = 0;
          LOWORD(v14) = __ROR2__(*(_WORD *)(v3 + 122), 8);
          v22 = v3;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v22,
            v3,
            v14,
            v15,
            0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
      v6 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = 3221226041LL;
    }
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD))v2 + 2))(*((_QWORD *)v2 + 3), v6, 0LL);
    TcpDereferenceListener(*((_QWORD *)v2 + 1));
    ExFreePoolWithTag(v2, 0x574C6354u);
  }
  while ( P );
}
