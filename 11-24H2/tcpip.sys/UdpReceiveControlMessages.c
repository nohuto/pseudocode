/*
 * XREFs of UdpReceiveControlMessages
 * Callers:
 *     UdpNlClientReceiveControlMessage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetInspectReceiveControlMessage
 *     InetLookupPortEndpoint
 *     InetMapIcmpTypeCodeToStatusAf
 *     InetSetSockAddr
 *     NetioRetreatNetBuffer
 *     RtlAcquireReadLockAtDpcLevel
 *     UdpCreateMessageIndication
 *     UdpDeleteMessageIndication
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // r12d
  __int64 i; // rdi
  __int64 v5; // rax
  _NET_BUFFER *v6; // r14
  __int16 *DataBuffer; // r15
  __int64 *CompartmentContext; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  __int64 v14; // rcx
  __int128 *v15; // r9
  __int64 v16; // rcx
  ULONG CurrentMdlOffset; // ecx
  ULONG v18; // ecx
  unsigned int v19; // r9d
  __int64 v20; // r8
  __int16 v21; // bx
  char *MessageIndication; // rax
  __int16 v23; // dx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  char *v28; // [rsp+58h] [rbp-21h]
  _DWORD v29[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 *v30; // [rsp+68h] [rbp-11h]
  __int128 v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+80h] [rbp+7h]
  int v33; // [rsp+88h] [rbp+Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  for ( i = a2; i; i = *(_QWORD *)i )
  {
    v5 = *(_QWORD *)(i + 8);
    v6 = *(_NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                          UdpCompartmentSet,
                                          ***(_DWORD ***)(*(_QWORD *)(i + 32) + 8LL));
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
            v29[1] = 0;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0;
            v13 = InetMapIcmpTypeCodeToStatusAf(a1, v12, v11);
            v14 = *(_QWORD *)(v10 + 40);
            v15 = *(__int128 **)(i + 168);
            v29[0] = v13;
            InetSetSockAddr(*(_WORD *)(v14 + 24), v14 != a1, (__int64)&v31, v15, *(_DWORD *)(i + 176), DataBuffer[1]);
            v16 = *(_QWORD *)(v10 + 200);
            v30 = &v31;
            (**(void (__fastcall ***)(__int64, _DWORD *))(v10 + 192))(v16, v29);
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
            if ( (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
            {
              CurrentMdlOffset = v6->CurrentMdlOffset;
              LODWORD(v28) = 0;
              v18 = CurrentMdlOffset + 8;
              v27 = 0LL;
              if ( v18 >= *(_DWORD *)(v6->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v6, 8u, 0, 0LL);
              }
              else
              {
                v6->DataOffset += 8;
                v6->DataLength -= 8;
                v6->CurrentMdlOffset = v18;
              }
              *(_DWORD *)(i + 48) += 8;
              if ( *(_QWORD *)(v10 + 40) == a1 )
              {
                v19 = *(_DWORD *)(v10 + 240);
                v20 = *(_QWORD *)(v10 + 232);
              }
              else if ( a1 == *(_QWORD *)(v10 + 256) )
              {
                v19 = *(_DWORD *)(v10 + 264);
                v20 = *(_QWORD *)(v10 + 248);
              }
              else
              {
                v19 = 0;
                v20 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
              v21 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v21;
              MessageIndication = UdpCreateMessageIndication(a1, v10, v20, v19, 0, i, DataBuffer, v6->DataLength, 0);
              v23 = *DataBuffer;
              *DataBuffer = v21;
              DataBuffer[1] = v23;
              v28 = MessageIndication;
              if ( MessageIndication )
              {
                v25 = *(_QWORD *)(v10 + 192);
                v26 = *(_QWORD *)(v10 + 200);
                LODWORD(v27) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v25 + 8))(v26, &v27);
                if ( v28 )
                {
                  UdpDeleteMessageIndication(v28);
                }
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                *(_DWORD *)(i + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                v24 = *(_QWORD *)(i + 8);
                *(_DWORD *)(i + 48) -= 8;
                *(_DWORD *)(v24 + 140) = -1073741801;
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
