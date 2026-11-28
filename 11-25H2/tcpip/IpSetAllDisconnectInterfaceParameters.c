/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x140176EF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     McTemplateK0qbr0qqqq_EtwWriteTransfer @ 0x140178824 (McTemplateK0qbr0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v3; // r14
  __int64 v4; // rsi
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v6; // rdi
  __int64 v7; // rax
  volatile signed __int32 *v8; // r12
  PIO_WORKITEM *v9; // r13
  PIO_WORKITEM *i; // rsi
  size_t v11; // r12
  __int128 *v12; // r8
  UCHAR v13; // al
  __int64 v14; // r11
  _DWORD *v15; // rdx
  int v16; // ecx
  int v17; // r8d
  char v18; // r10
  KIRQL v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v21; // [rsp+5Ah] [rbp-AEh]
  __int16 v22; // [rsp+5Ch] [rbp-ACh]
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int128 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v27; // [rsp+88h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v29[128]; // [rsp+A8h] [rbp-60h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v20[0] = 0;
  v23 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v28 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( !*((_DWORD *)a1 + 13) && *((_DWORD *)a1 + 12) == 4 && v3 && *((_DWORD *)a1 + 6) >= 0x10u )
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, (_QWORD *)v3);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(*((_QWORD *)InterfaceForThread + 6) + 12LL) != 24 )
      {
        v7 = *(_QWORD *)(v4 + 16);
        v8 = (volatile signed __int32 *)(v4 + 464);
        v9 = (PIO_WORKITEM *)(v4 + 480);
        v27 = (volatile signed __int32 *)(v4 + 464);
        v24 = v4 + 480;
        v21 = *(_WORD *)(v7 + 6);
        RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), v20);
        for ( i = *(PIO_WORKITEM **)(v4 + 480); i != v9; i = (PIO_WORKITEM *)*i )
        {
          if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)i[3] + 2) + 139) )
          {
            if ( *((_QWORD *)i[3] + 18) )
            {
              if ( v6 != (volatile signed __int64 *)-592LL && *((_DWORD *)v6 + 152) )
              {
                RtlReleaseReadLock((__int64)v8, v20[0]);
                if ( (int)IppGetNextAddress((KSPIN_LOCK *)v6, 0LL, (__int64)(v6 + 74), &v23) >= 0 )
                {
                  v11 = v21;
                  do
                  {
                    v20[1] = *(_BYTE *)(v3 + 8);
                    if ( (byte_1402338A9 & 1) != 0 )
                    {
                      memset(v29, 0, sizeof(v29));
                      v12 = **(__int128 ***)(v23 + 16);
                      v22 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 8) + 40LL) + 28LL);
                      INETADDR_SETSOCKADDR(v22, (__int64)v29, v12, scopeid_unspecified.Value, 0);
                      if ( (byte_1402338A9 & 1) != 0 )
                      {
                        v13 = SOCKADDR_SIZE(v22);
                        McTemplateK0qbr0qqqq_EtwWriteTransfer(
                          v16,
                          (_DWORD)v15,
                          v17,
                          v13,
                          (__int64)v29,
                          *(_DWORD *)(v14 + 8),
                          *v15,
                          v18,
                          v17);
                      }
                    }
                    *(_QWORD *)&v25 = i[2];
                    *((_QWORD *)&v25 + 1) = v23;
                    LOBYTE(v26) = (*(_BYTE *)(v3 + 8) & 1 | v26 & 0xFE) ^ (*(_BYTE *)(v3 + 8) ^ (*(_BYTE *)(v3 + 8) & 1 | v26 & 0xFE)) & 2;
                    (*((void (__fastcall **)(__int128 *))i[3] + 18))(&v25);
                    memmove(&v28, **(const void ***)(v23 + 16), v11);
                    IppDereferenceLocalAddress(v23);
                  }
                  while ( (int)IppGetNextAddress((KSPIN_LOCK *)v6, &v28, (__int64)(v6 + 74), &v23) >= 0 );
                  v8 = v27;
                }
                RtlAcquireReadLock(v8, v20);
              }
              v9 = (PIO_WORKITEM *)v24;
            }
            IppDereferenceNlClient(i - 2);
          }
        }
        RtlReleaseReadLock((__int64)v8, v20[0]);
      }
      IppDereferenceInterface((PVOID)v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
