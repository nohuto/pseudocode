/*
 * XREFs of UdpReceiveControlMessages @ 0x140060050
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x140060A50 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     InetSetSockAddr @ 0x140054C40 (InetSetSockAddr.c)
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     InetLookupPortEndpoint @ 0x1400603A0 (InetLookupPortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     UdpCreateMessageIndication @ 0x1400B9790 (UdpCreateMessageIndication.c)
 *     UdpDeleteMessageIndication @ 0x140105D28 (UdpDeleteMessageIndication.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1401114C4 (InetMapIcmpTypeCodeToStatusAf.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // r12d
  __int64 i; // rdi
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r14
  unsigned __int16 *DataBuffer; // r15
  _QWORD *CompartmentContext; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int128 *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG CurrentMdlOffset; // ecx
  ULONG v19; // ecx
  unsigned __int16 v20; // bx
  __int64 MessageIndication; // rax
  unsigned __int16 v22; // dx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+58h] [rbp-21h]
  _DWORD v28[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 *v29; // [rsp+68h] [rbp-11h]
  __int128 v30; // [rsp+70h] [rbp-9h] BYREF
  __int64 v31; // [rsp+80h] [rbp+7h]
  int v32; // [rsp+88h] [rbp+Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  for ( i = a2; i; i = *(_QWORD *)i )
  {
    v5 = *(_QWORD *)(i + 8);
    v6 = *(struct _NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                         UdpCompartmentSet,
                                         ***(unsigned int ***)(*(_QWORD *)(i + 32) + 8LL));
        v9 = InetLookupPortEndpoint(*CompartmentContext, *DataBuffer, a1, *(_QWORD *)(i + 32), 1, LockArray_high);
        if ( v9 )
        {
          v10 = v9 - 120;
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v10,
                               *(_QWORD *)(v10 + 72),
                               *(_WORD *)(a1 + 24),
                               17,
                               *DataBuffer,
                               DataBuffer[1],
                               i) )
          {
            v11 = *(unsigned __int8 *)(i + 161);
            v12 = *(unsigned __int8 *)(i + 160);
            v28[1] = 0;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0;
            v13 = InetMapIcmpTypeCodeToStatusAf(a1, v12, v11);
            v14 = *(_QWORD *)(v10 + 40);
            v15 = *(__int128 **)(i + 168);
            v28[0] = v13;
            LOBYTE(v16) = v14 != a1;
            InetSetSockAddr(*(_WORD *)(v14 + 24), v16, (__int64)&v30, v15, *(_DWORD *)(i + 176), DataBuffer[1]);
            v17 = *(_QWORD *)(v10 + 200);
            v29 = &v30;
            (**(void (__fastcall ***)(__int64, _DWORD *))(v10 + 192))(v17, v28);
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
            if ( (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
            {
              CurrentMdlOffset = v6->CurrentMdlOffset;
              LODWORD(v27) = 0;
              v19 = CurrentMdlOffset + 8;
              v26 = 0LL;
              if ( v19 >= *(_DWORD *)(v6->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v6, 8u, 0, 0LL);
              }
              else
              {
                v6->DataOffset += 8;
                v6->DataLength -= 8;
                v6->CurrentMdlOffset = v19;
              }
              *(_DWORD *)(i + 48) += 8;
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
              v20 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v20;
              MessageIndication = UdpCreateMessageIndication(a1, 0, i, (__int64)DataBuffer, v6->DataLength, 0);
              v22 = *DataBuffer;
              *DataBuffer = v20;
              DataBuffer[1] = v22;
              v27 = MessageIndication;
              if ( MessageIndication )
              {
                v24 = *(_QWORD *)(v10 + 192);
                v25 = *(_QWORD *)(v10 + 200);
                LODWORD(v26) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v24 + 8))(v25, &v26);
                if ( v27 )
                  UdpDeleteMessageIndication();
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                *(_DWORD *)(i + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                v23 = *(_QWORD *)(i + 8);
                *(_DWORD *)(i + 48) -= 8;
                *(_DWORD *)(v23 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
            }
          }
          UdpDereferenceEndpoint(v10);
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
        }
        continue;
      }
      v5 = *(_QWORD *)(i + 8);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
  }
}
