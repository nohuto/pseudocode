/*
 * XREFs of RawBindEndpointRequestInspectComplete
 * Callers:
 *     RawBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectRaw
 *     InetResolveSockAddrToLocalAddressAndAf
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer
 *     RawBindEndpointInspectComplete
 *     SOCKADDR_SIZE
 */

void __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6 *a4)
{
  __int64 v4; // rdi
  SOCKADDR_IN6 *v6; // rcx
  SOCKADDR_IN6 *v7; // rbx
  bool v8; // zf
  int v9; // esi
  int v10; // ecx
  char *v11; // rcx
  char *v12; // rax
  char **v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int128 v17; // xmm0
  KIRQL v18; // r15
  int v19; // ecx
  ADDRESS_FAMILY v20; // bx
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r10
  SOCKADDR_IN6 *a; // [rsp+20h] [rbp-61h]
  SOCKADDR_IN6 *aa; // [rsp+20h] [rbp-61h]
  __int64 v27; // [rsp+28h] [rbp-59h]
  __int64 v28; // [rsp+38h] [rbp-49h]
  __int64 v29; // [rsp+40h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v31; // [rsp+68h] [rbp-19h] BYREF
  GUID v32; // [rsp+80h] [rbp-1h] BYREF

  if ( a2 < 0 )
  {
    return;
  }
  v4 = P[1];
  v6 = (SOCKADDR_IN6 *)((char *)P + 52);
  v7 = a4;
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
    {
      v7 = v6;
    }
    goto LABEL_6;
  }
  v17 = *(_OWORD *)&a4->sin6_family;
  if ( a4->sin6_family == 2 )
  {
    *(_OWORD *)&v6->sin6_family = v17;
  }
  else
  {
    *(_OWORD *)&v6->sin6_family = v17;
    *(_QWORD *)&v6->sin6_addr.u.Word[4] = *(_QWORD *)&a4->sin6_addr.u.Word[4];
    v6->sin6_scope_id = a4->sin6_scope_id;
  }
LABEL_6:
  v9 = InetResolveSockAddrToLocalAddressAndAf(
         (__int64)&RawInetTransport,
         *(_QWORD *)(v4 + 56),
         *(int **)(v4 + 96),
         (*(_DWORD *)(v4 + 24) & 8) != 0,
         v7,
         (_WORD *)P + 24,
         (_BYTE *)P + 50,
         P + 5,
         P + 4);
  if ( v9 < 0 && dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    sin6_family = v7->sin6_family;
    *(_QWORD *)v32.Data4 = 0LL;
    *(_QWORD *)&v32.Data1 = v4;
    LODWORD(v29) = v9;
    LODWORD(v28) = 1;
    LODWORD(v27) = SOCKADDR_SIZE(sin6_family);
    LODWORD(a) = *(_DWORD *)(v4 + 64);
    McTemplateK0pqqbr2qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_BIND_ENDPOINT_FAILURE,
      &v32,
      v4,
      a,
      v27,
      v7,
      v28,
      v29);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  if ( v9 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v10 = *(_DWORD *)(v4 + 24);
    if ( (v10 & 1) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = -1073741256;
    }
    else
    {
      *(_QWORD *)&v31.OldIrql = 0LL;
      *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
      *(_QWORD *)(v4 + 120) = P[5];
      *(_QWORD *)(v4 + 112) = P[4];
      *(_DWORD *)(v4 + 24) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(16 * *((_BYTE *)P + 50))) & 0x10 | 1;
      v31.LockQueue = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v31);
      while ( dword_1402310D8 )
      {
        ;
      }
      v11 = (char *)(v4 + 32);
      v12 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
      v13 = (char **)*((_QWORD *)v12 + 1);
      if ( *v13 != v12 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = v12;
      *(_QWORD *)(v4 + 40) = v13;
      *v13 = v11;
      *((_QWORD *)v12 + 1) = v11;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v15 = *(_QWORD *)(v4 + 88);
      if ( v15 )
      {
        v16 = InetInspectRaw(v4, v14, (__int64)P, v15, *(_QWORD *)(v4 + 112));
        v9 = v16;
        if ( v16 < 0 )
        {
          v18 = KfRaiseIrql(2u);
          if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            v19 = *(_DWORD *)(v4 + 24) & 0x10;
            if ( v19 )
            {
              v20 = 23;
            }
            else
            {
              v20 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
            }
            *(_QWORD *)v32.Data4 = 0LL;
            v22 = *(_QWORD *)(v4 + 112);
            v8 = v19 == 0;
            v23 = *(_QWORD *)(v4 + 56);
            *(_QWORD *)&v32.Data1 = v4;
            InetFormatLocalSockAddrAtDispatchLevel(v23, !v8, v22, 0);
            LODWORD(v29) = v9;
            LODWORD(v28) = 2;
            LODWORD(v27) = SOCKADDR_SIZE(v20);
            LODWORD(aa) = *(_DWORD *)(v4 + 64);
            McTemplateK0pqqbr2qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RAW_BIND_ENDPOINT_FAILURE,
              &v32,
              v4,
              aa,
              v27,
              v24,
              v28,
              v29);
          }
          KeLowerIrql(v18);
        }
        else if ( v16 == 259 )
        {
          return;
        }
      }
      else
      {
        v9 = 0;
      }
    }
  }
  RawBindEndpointInspectComplete(P, v9);
}
