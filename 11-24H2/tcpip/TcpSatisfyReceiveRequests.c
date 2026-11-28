/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1400A5C58
 * Callers:
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x1400A6D20 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  char v14; // r13
  char v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rbx
  unsigned int v18; // r8d
  char v19; // cl
  char v20; // bl
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // [rsp+28h] [rbp-B1h]
  char v26; // [rsp+30h] [rbp-A9h]
  char v27; // [rsp+30h] [rbp-A9h]
  char v28; // [rsp+40h] [rbp-99h]
  int v29; // [rsp+60h] [rbp-79h]
  int v30; // [rsp+60h] [rbp-79h]
  bool v31; // [rsp+70h] [rbp-69h]
  unsigned int v32; // [rsp+74h] [rbp-65h] BYREF
  int v33; // [rsp+78h] [rbp-61h] BYREF
  __int64 v34; // [rsp+80h] [rbp-59h]
  unsigned int v35; // [rsp+88h] [rbp-51h]
  __int64 v36; // [rsp+90h] [rbp-49h]
  __int64 v37; // [rsp+98h] [rbp-41h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-39h] BYREF
  __int64 *v39; // [rsp+A8h] [rbp-31h]
  _QWORD *v40; // [rsp+B0h] [rbp-29h]
  __int128 v41; // [rsp+B8h] [rbp-21h] BYREF
  _QWORD v42[2]; // [rsp+C8h] [rbp-11h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = *a4;
  v39 = a4;
  v35 = a3;
  v36 = a2;
  v10 = *a5;
  *a6 = 2;
  v40 = a5;
  v42[0] = a6;
  v34 = 0LL;
  v31 = 0;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v8 + 8);
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_39:
      v34 = *(unsigned int *)(v11 + 24) + v7;
      v14 = 0;
LABEL_10:
      v15 = 0;
      goto LABEL_16;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 40) - *(_QWORD *)(v10 + 48) )
      v12 = *(_QWORD *)(v10 + 40) - *(_QWORD *)(v10 + 48);
    if ( v12 == -1LL )
      goto LABEL_39;
    if ( v12 )
    {
      *(_QWORD *)&v41 = 0LL;
      v37 = *(_QWORD *)(v11 + 8);
      v32 = *(_DWORD *)(v11 + 16);
      v38 = *(_QWORD *)(v10 + 16);
      v33 = *(_DWORD *)(v10 + 28);
      LOBYTE(v25) = 0;
      RtlCopyMdlToMdlIndirect(&v37, &v32, &v38, &v33, v12, v25, &v41);
      NetioAdvanceToLocationInNetBuffer(*(_QWORD *)(v8 + 8), (unsigned int)v41, v37, v32);
      *(_QWORD *)(v10 + 16) = v38;
      *(_DWORD *)(v10 + 28) = v33;
      v13 = v41;
      *(_QWORD *)(v10 + 48) += v41;
      v34 = v13 + v7;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (*(_QWORD *)(v8 + 248) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( *(_QWORD *)(v10 + 56) )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
              TcpipEtwTransferActivity(*(_QWORD *)(v10 + 56), *(_QWORD *)(v8 + 248) & 0x7FFFFFFFFFFFFFFFLL, 13);
          }
          else
          {
            *(_QWORD *)(v10 + 56) = *(_QWORD *)(v8 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          }
        }
      }
    }
    if ( *(_QWORD *)(v10 + 48) == *(_QWORD *)(v10 + 40) )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      *v6 = 1;
      v14 = 1;
      v15 = 0;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v41 = 0LL;
        if ( (byte_1402339C3 & 1) != 0 )
        {
          v29 = *((_DWORD *)SpinLock + 132);
          v28 = *(_QWORD *)(v10 + 40);
          v26 = *(_QWORD *)(v10 + 48);
          v41 = (unsigned __int64)SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)&v41,
            (_DWORD)SpinLock,
            v36,
            v10,
            v26,
            0,
            v28,
            0,
            0,
            1,
            v29);
        }
      }
      v16 = *(_QWORD *)(v10 + 64);
      TcpCompleteClientReceiveRequest(v10, 0LL, SpinLock);
      PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v10, *(unsigned __int16 *)(v10 + 32));
      v10 = v16;
      v31 = v16 == 0;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      v14 = 0;
      if ( *(_DWORD *)(v8 + 136) >= 0 && (*(_BYTE *)(v10 + 24) & 8) == 0 )
        goto LABEL_10;
      v15 = 1;
    }
LABEL_16:
    if ( !*(_DWORD *)(*(_QWORD *)(v8 + 8) + 24LL) || v12 == -1LL )
    {
      v17 = *(_QWORD *)v8;
      v18 = v35;
      *(_QWORD *)v8 = 0LL;
      TcpNetBufferListChainDelay(v8, v8, v18);
      v8 = v17;
      if ( !v17 )
        break;
    }
    if ( v31 )
      goto LABEL_26;
    v6 = (_DWORD *)v42[0];
    v7 = v34;
  }
  if ( !v14 )
  {
    v19 = *((_BYTE *)SpinLock + 132);
    v20 = v36;
    if ( v19 || v36 == SpinLock[82] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v15 || v19 || v36 == SpinLock[82] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *(_DWORD *)v42[0] = 1;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 1) != 0 )
        {
          v30 = *((_DWORD *)SpinLock + 132);
          v23 = *(_QWORD *)(v10 + 40);
          v24 = (*((_DWORD *)SpinLock + 30) >> 21) & 1;
          v42[1] = 0LL;
          v27 = *(_QWORD *)(v10 + 48);
          v42[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v42,
            (_DWORD)SpinLock,
            v20,
            v10,
            v27,
            0,
            v23,
            0,
            v24,
            0,
            v30);
        }
        v22 = *(_QWORD *)(v10 + 64);
        TcpCompleteClientReceiveRequest(v10, 0LL, SpinLock);
        PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v10, *(unsigned __int16 *)(v10 + 32));
        v10 = v22;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *(_DWORD *)v42[0] = 0;
      }
    }
  }
LABEL_26:
  *v39 = v8;
  *v40 = v10;
  return v34;
}
