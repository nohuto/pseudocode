/*
 * XREFs of TcpSendDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppq_EtwWriteTransfer
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpSendDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // ebp
  bool v9; // zf
  int v10; // ebp
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  KIRQL v17; // bp
  __int64 v18; // rdx
  __int16 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // [rsp+28h] [rbp-60h]
  unsigned __int128 v25; // [rsp+30h] [rbp-58h] BYREF

  do
  {
    v5 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v6 = *(unsigned int *)(v5 + 140);
    if ( (_DWORD)v6 )
    {
      if ( dword_140229424 )
      {
        v25 = 0LL;
        if ( unk_1402338A2 < 0 )
        {
          v23 = *(_QWORD *)(v5 + 16);
          v25 = (unsigned __int64)v5;
          LODWORD(v24) = v6;
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_COMPLETION_FAILURE,
            (const GUID *)&v25,
            *(_QWORD *)(*(unsigned __int16 *)(v23 + 10) + v23 + 16),
            v5,
            v24);
        }
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, a2) )
    {
      v14 = *(_QWORD *)(v5 + 16);
      v15 = *(unsigned __int16 *)(v14 + 10);
      v16 = *(_QWORD *)(v15 + v14 + 16);
      if ( v16 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v15 + v14 + 16));
        v18 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 32) + 8LL) + 24LL);
        v19 = *(_WORD *)(*(_QWORD *)(v16 + 24) + 24LL);
        if ( v19 == 2 )
        {
          if ( (*(_DWORD *)(v18 + 176) & 1) != 0 )
          {
            v20 = *(_QWORD *)(v18 + 48);
LABEL_15:
            LOBYTE(v18) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v18, v20);
            *(_WORD *)(v16 + 804) &= ~0x40u;
            KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
            TcpDereferenceTcb(v16, v21);
            goto LABEL_3;
          }
        }
        else if ( v19 == 23 && (*(_DWORD *)(v18 + 176) & 2) != 0 )
        {
          v20 = *(_QWORD *)(v18 + 72);
          goto LABEL_15;
        }
        v20 = 0LL;
        goto LABEL_15;
      }
    }
LABEL_3:
    v7 = *(_QWORD *)(v5 + 8);
    v8 = *(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 88) - *(_DWORD *)(v7 + 84) - *(_DWORD *)(v7 + 80);
    v9 = *(_DWORD *)(v7 + 24) + v8 == 0;
    v10 = *(_DWORD *)(v7 + 24) + v8;
    *(_DWORD *)(v7 + 88) = 0;
    if ( !v9 )
    {
      do
      {
        v22 = *(_QWORD *)(v7 + 32);
        *(_QWORD *)(v7 + 32) = *(_QWORD *)v22;
        v10 -= *(_DWORD *)(v22 + 40);
        NetioFreeMdl(v22);
      }
      while ( v10 );
    }
    v11 = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(v7 + 24) = *(_DWORD *)(v7 + 84);
    v12 = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(v7 + 40) = v12;
    *(_QWORD *)(v7 + 8) = v11;
    *(_DWORD *)(v7 + 16) = v12;
    if ( v11 && v12 > *(_DWORD *)(v11 + 40) )
    {
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v7);
    }
    if ( (*(_DWORD *)(v7 + 92) & 0x80u) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v7 + 32));
      **(_QWORD **)(v7 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, a3);
  }
  while ( a1 );
  return result;
}
