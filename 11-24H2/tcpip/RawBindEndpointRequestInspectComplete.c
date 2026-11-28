/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1400F1240
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1400F1180 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RawBindEndpointInspectComplete @ 0x1400F14D0 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1400F1628 (InetInspectRaw.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x140159398 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6 *a4)
{
  __int64 v4; // rdi
  SOCKADDR_IN6 *v6; // rcx
  SOCKADDR_IN6 *a; // rbx
  bool v8; // zf
  int v9; // esi
  int v10; // ecx
  char *v11; // rcx
  char *v12; // rax
  char **v13; // rdx
  int v14; // edx
  __int64 v15; // r9
  int v16; // eax
  char v17; // si
  __int128 v18; // xmm0
  KIRQL v19; // r15
  int v20; // ecx
  ADDRESS_FAMILY v21; // bx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  UCHAR v26; // al
  __int64 v27; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+80h] [rbp-1h] BYREF
  __int64 v31; // [rsp+88h] [rbp+7h]

  if ( a2 < 0 )
    return;
  v4 = P[1];
  v6 = (SOCKADDR_IN6 *)((char *)P + 52);
  a = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3 )
  {
    v8 = a4 == v6;
    goto LABEL_4;
  }
  v8 = a4 == v6;
  if ( a4 == v6 )
  {
LABEL_4:
    if ( !v8 )
      a = v6;
    goto LABEL_6;
  }
  v18 = *(_OWORD *)&a4->sin6_family;
  if ( a4->sin6_family == 2 )
  {
    *(_OWORD *)&v6->sin6_family = v18;
  }
  else
  {
    *(_OWORD *)&v6->sin6_family = v18;
    *(_QWORD *)&v6->sin6_addr.u.Word[4] = *(_QWORD *)&a4->sin6_addr.u.Word[4];
    v6->sin6_scope_id = a4->sin6_scope_id;
  }
LABEL_6:
  v9 = InetResolveSockAddrToLocalAddressAndAf(
         (__int64)&RawInetTransport,
         *(_QWORD *)(v4 + 56),
         *(int **)(v4 + 96),
         (*(_DWORD *)(v4 + 24) & 8) != 0,
         a,
         (_WORD *)P + 24,
         (_BYTE *)P + 50,
         P + 5,
         P + 4);
  if ( v9 < 0 && dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    sin6_family = a->sin6_family;
    v31 = 0LL;
    v30 = v4;
    v23 = SOCKADDR_SIZE(sin6_family);
    McTemplateK0pqqbr2qq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
      (unsigned int)&v30,
      v4,
      *(_DWORD *)(v4 + 64),
      v23,
      (__int64)a,
      1,
      v9);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( v9 < 0 || (v10 = *(_DWORD *)(v4 + 24), (v10 & 1) != 0) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_QWORD *)&v29.OldIrql = 0LL;
    *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
    *(_QWORD *)(v4 + 120) = P[5];
    *(_QWORD *)(v4 + 112) = P[4];
    *(_DWORD *)(v4 + 24) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(16 * *((_BYTE *)P + 50))) & 0x10 | 1;
    v29.LockQueue = 0LL;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v29);
    while ( dword_1402310D8 )
      ;
    v11 = (char *)(v4 + 32);
    v12 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
    v13 = (char **)*((_QWORD *)v12 + 1);
    if ( *v13 != v12 )
      __fastfail(3u);
    *(_QWORD *)v11 = v12;
    *(_QWORD *)(v4 + 40) = v13;
    *v13 = v11;
    *((_QWORD *)v12 + 1) = v11;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = *(_QWORD *)(v4 + 88);
    if ( v15 )
    {
      v16 = InetInspectRaw(v4, v14, (_DWORD)P, v15, *(_QWORD *)(v4 + 112));
      v17 = v16;
      if ( v16 < 0 )
      {
        v19 = KfRaiseIrql(2u);
        if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          v20 = *(_DWORD *)(v4 + 24) & 0x10;
          if ( v20 )
            v21 = 23;
          else
            v21 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
          v31 = 0LL;
          v24 = *(_QWORD *)(v4 + 112);
          v8 = v20 == 0;
          v25 = *(_QWORD *)(v4 + 56);
          v30 = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v25, !v8, v24, 0LL);
          v26 = SOCKADDR_SIZE(v21);
          McTemplateK0pqqbr2qq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
            (unsigned int)&v30,
            v4,
            *(_DWORD *)(v4 + 64),
            v26,
            v27,
            2,
            v17);
        }
        KeLowerIrql(v19);
      }
      else if ( v16 == 259 )
      {
        return;
      }
    }
  }
  RawBindEndpointInspectComplete(P);
}
