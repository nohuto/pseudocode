/*
 * XREFs of RawSendMessages @ 0x14004C6C0
 * Callers:
 *     RawTlProviderSendMessages @ 0x14004BE00 (RawTlProviderSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IpNlpJoinPath @ 0x140017680 (IpNlpJoinPath.c)
 *     InetInspectAncillaryData @ 0x140022D70 (InetInspectAncillaryData.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetReferencePathAf @ 0x1400DE190 (InetReferencePathAf.c)
 *     InetValidateLocalAddressAf @ 0x1400E9E70 (InetValidateLocalAddressAf.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1401208E0 (RawSendFilterUnderprivilegedMessages.c)
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer @ 0x140159CB8 (McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall RawSendMessages(unsigned __int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v5; // r12
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rbx
  char v9; // r15
  ADDRESS_FAMILY v10; // cx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  int *v14; // r15
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rcx
  __int64 (__fastcall *v19)(__int64 *, __int64); // rax
  int v20; // eax
  __int64 *v21; // rax
  ADDRESS_FAMILY v22; // di
  __int64 v23; // rbx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdi
  unsigned int v27; // ebx
  ADDRESS_FAMILY v29; // cx
  int v30; // ebx
  __int64 v31; // rdx
  UCHAR v32; // al
  __int64 v33; // r8
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int64 *v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v40[20]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v41[2]; // [rsp+140h] [rbp+40h] BYREF

  v2 = 0;
  v5 = 0LL;
  v35 = 0LL;
  v6 = 0;
  v39 = 0LL;
  v34 = 0LL;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)a1);
    v7 = *(_DWORD *)(a1 + 24);
    if ( (v7 & 2) == 0 )
      goto LABEL_41;
    if ( (v7 & 0x400) == 0 )
    {
      v6 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v6 < 0 )
        goto LABEL_42;
    }
    v8 = *(_QWORD *)(a2 + 32);
    v36 = v8;
    if ( v8 )
    {
      v9 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      v10 = *(_WORD *)v8;
      v37 = 0LL;
      if ( v10 == 23 )
        v2 = *(_DWORD *)(v8 + 24);
      if ( (*(_DWORD *)(a1 + 24) & 0x20) == 0 && v10 != 23 && *(_DWORD *)(v8 + 4) == -1 )
      {
        v6 = -1073741790;
        v35 = 0LL;
LABEL_50:
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        goto LABEL_25;
      }
      v6 = InetResolveSockAddrToRemoteAddressAndAf(
             (__int64)&RawInetTransport,
             *(_QWORD *)(a1 + 96),
             *(_WORD *)(a1 + 104),
             *(_QWORD *)(a1 + 120),
             (*(_DWORD *)(a1 + 24) & 0x10) != 0,
             (_WORD *)v8,
             &v35,
             &v39);
      if ( v6 < 0 )
        goto LABEL_50;
      if ( *(_QWORD *)(a1 + 56) == v35 )
      {
        v11 = *(_QWORD *)(a1 + 168);
      }
      else
      {
        if ( v35 != *(_QWORD *)(a1 + 192) )
        {
          v34 = 0LL;
LABEL_12:
          v12 = *(_QWORD *)(a1 + 112);
          if ( v12 )
          {
            if ( *(_DWORD *)(v12 + 24) == 1 )
            {
              v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120));
              if ( !v5 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
                v9 = 2;
                v6 = -1073741503;
                goto LABEL_25;
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
          v13 = *(unsigned int *)(a2 + 56);
          if ( (_DWORD)v13 )
          {
            v6 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v35 + 24), *(_QWORD **)(a2 + 48), v13);
            if ( v6 < 0 )
            {
              v9 = 4;
              goto LABEL_25;
            }
          }
          v14 = *(int **)(a1 + 96);
          v15 = *v14;
          if ( v35 != *(_QWORD *)(a1 + 56) )
            v14 = 0LL;
          v38 = v15;
          memset(v40, 0, sizeof(v40));
          v40[2] = v34;
          LODWORD(v40[3]) = *(_DWORD *)(a2 + 56);
          v16 = *(_QWORD *)(a2 + 48);
          LODWORD(v40[7]) = v2;
          v40[4] = v16;
          v40[8] = v39;
          if ( v14 )
            v40[0] = v14;
          else
            LODWORD(v40[1]) = v38;
          if ( v5 )
          {
            v40[9] = v5;
          }
          else
          {
            v40[11] = 0LL;
            LODWORD(v40[10]) = scopeid_unspecified;
          }
          v17 = *(_QWORD *)(v35 + 48);
          v18 = *(__int64 **)(v35 + 40);
          v40[19] = 255LL;
          v40[16] = 0LL;
          v19 = *(__int64 (__fastcall **)(__int64 *, __int64))(v17 + 64);
          if ( v19 == IpNlpJoinPath )
            v20 = IpNlpJoinPath(v18, (__int64)v40);
          else
            v20 = v19(v18, (__int64)v40);
          v6 = v20;
          v21 = (__int64 *)v40[15];
          v37 = (__int64 *)v40[15];
          if ( v6 < 0 )
          {
            v9 = 3;
            v8 = v36;
LABEL_25:
            if ( dword_140229424 && byte_1402339CA < 0 )
            {
              if ( (*(_DWORD *)(a1 + 24) & 0x10) != 0 )
                v22 = 23;
              else
                v22 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
              v29 = *(_WORD *)v8;
              v41[1] = 0LL;
              v41[0] = a1;
              v30 = SOCKADDR_SIZE(v29);
              LOBYTE(v31) = (_DWORD)v31 != 0;
              InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v31, *(_QWORD *)(a1 + 112), 0LL);
              v32 = SOCKADDR_SIZE(v22);
              v26 = v36;
              McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v32,
                (unsigned int)v41,
                a1,
                *(_DWORD *)(a1 + 64),
                v32,
                v33,
                v30,
                v36,
                v9,
                v6);
              goto LABEL_39;
            }
LABEL_38:
            v26 = v36;
LABEL_39:
            v27 = RawSendMessagesOnPathCreation(
                    v6,
                    a1,
                    v26 == 0,
                    v35,
                    v37,
                    v5,
                    *(_QWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 56),
                    v34,
                    *(_QWORD *)(a2 + 40),
                    *(void (__fastcall **)(__int64, _QWORD, __int64))a2,
                    *(_QWORD *)(a2 + 8));
            KeLowerIrql(0);
            return v27;
          }
LABEL_37:
          v37 = v21;
          goto LABEL_38;
        }
        v11 = *(_QWORD *)(a1 + 184);
      }
      v34 = v11;
      goto LABEL_12;
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
LABEL_41:
      v6 = -1073741811;
LABEL_42:
      RtlReleaseReadLock(a1, 0);
      return (unsigned int)v6;
    }
    v23 = *(_QWORD *)(a1 + 216);
    v24 = *(unsigned int *)(a2 + 56);
    v35 = v23;
    if ( (_DWORD)v24 )
    {
      v6 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v23 + 24), *(_QWORD **)(a2 + 48), v24);
      if ( v6 < 0 )
        goto LABEL_42;
    }
    if ( v23 != *(_QWORD *)(a1 + 120) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 16), 1);
    v21 = (__int64 *)InetReferencePathAf(v23, *(_QWORD *)(a1 + 208));
    v37 = v21;
    if ( *(_QWORD *)(a1 + 56) == v23 )
    {
      v25 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v23 != *(_QWORD *)(a1 + 192) )
      {
        v34 = 0LL;
        goto LABEL_36;
      }
      v25 = *(_QWORD *)(a1 + 184);
    }
    v34 = v25;
    v21 = v37;
LABEL_36:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_37;
  }
  return 0LL;
}
