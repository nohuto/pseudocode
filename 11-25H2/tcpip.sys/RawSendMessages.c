/*
 * XREFs of RawSendMessages
 * Callers:
 *     RawTlProviderSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetReferencePathAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetValidateLocalAddressAf
 *     IpNlpJoinPath
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer
 *     memset
 *     RawSendFilterUnderprivilegedMessages
 *     RawSendMessagesOnPathCreation
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  int v2; // edi
  PVOID *v5; // r12
  int v6; // r14d
  int v7; // eax
  SOCKADDR *v8; // rbx
  int v9; // r15d
  ADDRESS_FAMILY sa_family; // cx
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
  __int16 *v26; // rdi
  unsigned int v27; // ebx
  ADDRESS_FAMILY v29; // cx
  int v30; // ebx
  int v31; // edx
  UCHAR v32; // al
  __int64 v33; // r8
  char v34[8]; // [rsp+20h] [rbp-E0h]
  SOCKADDR *a; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v40; // [rsp+78h] [rbp-88h]
  __int64 *v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v44[20]; // [rsp+A0h] [rbp-60h] BYREF
  GUID v45; // [rsp+140h] [rbp+40h] BYREF

  v2 = 0;
  NewIrql[0] = 0;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0;
  v43 = 0LL;
  v38 = 0LL;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v7 = *(_DWORD *)(a1 + 24);
    if ( (v7 & 2) == 0 )
    {
      goto LABEL_41;
    }
    if ( (v7 & 0x400) == 0 )
    {
      v6 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v6 < 0 )
      {
        goto LABEL_42;
      }
    }
    v8 = *(SOCKADDR **)(a2 + 32);
    v40 = (__int16 *)v8;
    if ( v8 )
    {
      v9 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      sa_family = v8->sa_family;
      v41 = 0LL;
      if ( sa_family == 23 )
      {
        v2 = *(_DWORD *)&v8[1].sa_data[6];
      }
      if ( (*(_DWORD *)(a1 + 24) & 0x20) == 0 && sa_family != 23 && *(_DWORD *)&v8->sa_data[2] == -1 )
      {
        v6 = -1073741790;
        v39 = 0LL;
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
             v8,
             &v39,
             &v43);
      if ( v6 < 0 )
      {
        goto LABEL_50;
      }
      if ( *(_QWORD *)(a1 + 56) == v39 )
      {
        v11 = *(_QWORD *)(a1 + 168);
      }
      else
      {
        if ( v39 != *(_QWORD *)(a1 + 192) )
        {
          v38 = 0LL;
LABEL_12:
          v12 = *(_QWORD *)(a1 + 112);
          if ( v12 )
          {
            if ( *(_DWORD *)(v12 + 24) == 1 )
            {
              v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v12);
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
            v6 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v39 + 24), *(_QWORD **)(a2 + 48), v13);
            if ( v6 < 0 )
            {
              v9 = 4;
              goto LABEL_25;
            }
          }
          v14 = *(int **)(a1 + 96);
          v15 = *v14;
          if ( v39 != *(_QWORD *)(a1 + 56) )
          {
            v14 = 0LL;
          }
          v42 = v15;
          memset(v44, 0, sizeof(v44));
          v44[2] = v38;
          LODWORD(v44[3]) = *(_DWORD *)(a2 + 56);
          v16 = *(_QWORD *)(a2 + 48);
          LODWORD(v44[7]) = v2;
          v44[4] = v16;
          v44[8] = v43;
          if ( v14 )
          {
            v44[0] = v14;
          }
          else
          {
            LODWORD(v44[1]) = v42;
          }
          if ( v5 )
          {
            v44[9] = v5;
          }
          else
          {
            v44[11] = 0LL;
            LODWORD(v44[10]) = scopeid_unspecified;
          }
          v17 = *(_QWORD *)(v39 + 48);
          v18 = *(__int64 **)(v39 + 40);
          v44[19] = 255LL;
          v44[16] = 0LL;
          v19 = *(__int64 (__fastcall **)(__int64 *, __int64))(v17 + 64);
          if ( v19 == IpNlpJoinPath )
          {
            v20 = IpNlpJoinPath(v18, (__int64)v44);
          }
          else
          {
            v20 = v19(v18, (__int64)v44);
          }
          v6 = v20;
          v21 = (__int64 *)v44[15];
          v41 = (__int64 *)v44[15];
          if ( v6 < 0 )
          {
            v9 = 3;
            v8 = (SOCKADDR *)v40;
LABEL_25:
            if ( dword_140229424 && unk_1402338AA < 0 )
            {
              if ( (*(_DWORD *)(a1 + 24) & 0x10) != 0 )
              {
                v22 = 23;
              }
              else
              {
                v22 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
              }
              v29 = v8->sa_family;
              *(_QWORD *)v45.Data4 = 0LL;
              *(_QWORD *)&v45.Data1 = a1;
              v30 = SOCKADDR_SIZE(v29);
              InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v31 != 0, *(_QWORD *)(a1 + 112), 0);
              v32 = SOCKADDR_SIZE(v22);
              v26 = v40;
              LODWORD(v36) = v30;
              LODWORD(a) = v32;
              *(_DWORD *)v34 = *(_DWORD *)(a1 + 64);
              McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v32,
                &v45,
                a1,
                *(_QWORD *)v34,
                a,
                v33,
                v36,
                v40,
                v9,
                v6);
              goto LABEL_39;
            }
LABEL_38:
            v26 = v40;
LABEL_39:
            v27 = RawSendMessagesOnPathCreation(
                    v6,
                    a1,
                    v26 == 0LL,
                    v39,
                    v41,
                    (__int64)v5,
                    *(_QWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 56),
                    v38,
                    *(_QWORD *)(a2 + 40),
                    *(void (__fastcall **)(__int64, _QWORD, __int64))a2,
                    *(_QWORD *)(a2 + 8));
            KeLowerIrql(NewIrql[0]);
            return v27;
          }
LABEL_37:
          v41 = v21;
          goto LABEL_38;
        }
        v11 = *(_QWORD *)(a1 + 184);
      }
      v38 = v11;
      goto LABEL_12;
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
LABEL_41:
      v6 = -1073741811;
LABEL_42:
      RtlReleaseReadLock(a1, NewIrql[0]);
      return (unsigned int)v6;
    }
    v23 = *(_QWORD *)(a1 + 216);
    v24 = *(unsigned int *)(a2 + 56);
    v39 = v23;
    if ( (_DWORD)v24 )
    {
      v6 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v23 + 24), *(_QWORD **)(a2 + 48), v24);
      if ( v6 < 0 )
      {
        goto LABEL_42;
      }
    }
    if ( v23 != *(_QWORD *)(a1 + 120) )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 16), 1);
    }
    v21 = (__int64 *)InetReferencePathAf(v23, *(_QWORD *)(a1 + 208));
    v41 = v21;
    if ( *(_QWORD *)(a1 + 56) == v23 )
    {
      v25 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v23 != *(_QWORD *)(a1 + 192) )
      {
        v38 = 0LL;
        goto LABEL_36;
      }
      v25 = *(_QWORD *)(a1 + 184);
    }
    v38 = v25;
    v21 = v41;
LABEL_36:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_37;
  }
  return 0LL;
}
