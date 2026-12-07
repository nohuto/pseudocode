/*
 * XREFs of TcpSatisfyReceiveRequests
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideListProcessor
 *     TcpCompleteClientReceiveRequest
 *     TcpipEtwTransferActivity
 *     TcpNetBufferListChainDelay
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        __int64 *a5,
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
  __int64 v20; // rbx
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // [rsp+28h] [rbp-B1h]
  __int64 v26; // [rsp+30h] [rbp-A9h]
  __int64 v27; // [rsp+30h] [rbp-A9h]
  __int64 v28; // [rsp+38h] [rbp-A1h]
  __int64 v29; // [rsp+40h] [rbp-99h]
  __int64 v30; // [rsp+48h] [rbp-91h]
  __int64 v31; // [rsp+50h] [rbp-89h]
  __int64 v32; // [rsp+58h] [rbp-81h]
  __int64 v33; // [rsp+60h] [rbp-79h]
  bool v34; // [rsp+70h] [rbp-69h]
  unsigned int v35; // [rsp+74h] [rbp-65h] BYREF
  int v36; // [rsp+78h] [rbp-61h] BYREF
  __int64 v37; // [rsp+80h] [rbp-59h]
  unsigned int v38; // [rsp+88h] [rbp-51h]
  __int64 v39; // [rsp+90h] [rbp-49h]
  __int64 v40; // [rsp+98h] [rbp-41h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-39h] BYREF
  __int64 *v42; // [rsp+A8h] [rbp-31h]
  __int64 *v43; // [rsp+B0h] [rbp-29h]
  unsigned __int128 v44; // [rsp+B8h] [rbp-21h] BYREF
  GUID v45; // [rsp+C8h] [rbp-11h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = *a4;
  v42 = a4;
  v38 = a3;
  v39 = a2;
  v10 = *a5;
  *a6 = 2;
  v43 = a5;
  *(_QWORD *)&v45.Data1 = a6;
  v37 = 0LL;
  v34 = 0;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v8 + 8);
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_39:
      v37 = *(unsigned int *)(v11 + 24) + v7;
      v14 = 0;
LABEL_10:
      v15 = 0;
      goto LABEL_16;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 40) - *(_QWORD *)(v10 + 48) )
    {
      v12 = *(_QWORD *)(v10 + 40) - *(_QWORD *)(v10 + 48);
    }
    if ( v12 == -1LL )
    {
      goto LABEL_39;
    }
    if ( v12 )
    {
      *(_QWORD *)&v44 = 0LL;
      v40 = *(_QWORD *)(v11 + 8);
      v35 = *(_DWORD *)(v11 + 16);
      v41 = *(_QWORD *)(v10 + 16);
      v36 = *(_DWORD *)(v10 + 28);
      LOBYTE(v25) = 0;
      RtlCopyMdlToMdlIndirect((__int64)&v40, (__int64)&v35, (__int64)&v41, (__int64)&v36, v12, v25, (__int64)&v44);
      NetioAdvanceToLocationInNetBuffer(*(_QWORD *)(v8 + 8), (unsigned int)v44, v40, v35);
      *(_QWORD *)(v10 + 16) = v41;
      *(_DWORD *)(v10 + 28) = v36;
      v13 = v44;
      *(_QWORD *)(v10 + 48) += v44;
      v37 = v13 + v7;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (*(_QWORD *)(v8 + 248) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( *(_QWORD *)(v10 + 56) )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              TcpipEtwTransferActivity(*(_QWORD *)(v10 + 56), *(_QWORD *)(v8 + 248) & 0x7FFFFFFFFFFFFFFFLL, 13);
            }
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
        v44 = 0LL;
        if ( (unk_1402339C3 & 1) != 0 )
        {
          LODWORD(v33) = *((_DWORD *)SpinLock + 132);
          LODWORD(v32) = 1;
          LODWORD(v31) = 0;
          LODWORD(v30) = 0;
          v29 = *(_QWORD *)(v10 + 40);
          LODWORD(v28) = 0;
          v26 = *(_QWORD *)(v10 + 48);
          v44 = (unsigned __int64)SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            (const GUID *)&v44,
            SpinLock,
            v39,
            v10,
            v26,
            v28,
            v29,
            v30,
            v31,
            v32,
            v33);
        }
      }
      v16 = *(_QWORD *)(v10 + 64);
      TcpCompleteClientReceiveRequest(v10, 0LL, (__int64)SpinLock);
      PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v10, *(unsigned __int16 *)(v10 + 32));
      v10 = v16;
      v34 = v16 == 0;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      v14 = 0;
      if ( *(_DWORD *)(v8 + 136) >= 0 && (*(_BYTE *)(v10 + 24) & 8) == 0 )
      {
        goto LABEL_10;
      }
      v15 = 1;
    }
LABEL_16:
    if ( !*(_DWORD *)(*(_QWORD *)(v8 + 8) + 24LL) || v12 == -1LL )
    {
      v17 = *(_QWORD *)v8;
      v18 = v38;
      *(_QWORD *)v8 = 0LL;
      TcpNetBufferListChainDelay(v8, v8, v18);
      v8 = v17;
      if ( !v17 )
      {
        break;
      }
    }
    if ( v34 )
    {
      goto LABEL_26;
    }
    v6 = *(_DWORD **)&v45.Data1;
    v7 = v37;
  }
  if ( !v14 )
  {
    v19 = *((_BYTE *)SpinLock + 132);
    v20 = v39;
    if ( v19 || v39 == SpinLock[82] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v15 || v19 || v39 == SpinLock[82] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        **(_DWORD **)&v45.Data1 = 1;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C3 & 1) != 0 )
        {
          LODWORD(v33) = *((_DWORD *)SpinLock + 132);
          v23 = *(_QWORD *)(v10 + 40);
          LODWORD(v32) = 0;
          v24 = (*((_DWORD *)SpinLock + 30) >> 21) & 1;
          *(_QWORD *)v45.Data4 = 0LL;
          LODWORD(v31) = v24;
          LODWORD(v30) = 0;
          LODWORD(v28) = 0;
          v27 = *(_QWORD *)(v10 + 48);
          *(_QWORD *)&v45.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            &v45,
            SpinLock,
            v20,
            v10,
            v27,
            v28,
            v23,
            v30,
            v31,
            v32,
            v33);
        }
        v22 = *(_QWORD *)(v10 + 64);
        TcpCompleteClientReceiveRequest(v10, 0LL, (__int64)SpinLock);
        PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v10, *(unsigned __int16 *)(v10 + 32));
        v10 = v22;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        **(_DWORD **)&v45.Data1 = 0;
      }
    }
  }
LABEL_26:
  *v42 = v8;
  *v43 = v10;
  return v37;
}
