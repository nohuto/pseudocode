/*
 * XREFs of TcpTcbSendDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppq_EtwWriteTransfer
 *     TcpCompleteTcbSend
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpUnsegmentTcbSend
 */

void __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  PVOID *p_Entry; // rsi
  int v6; // edx
  __int64 *v7; // rdi
  _NET_BUFFER *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  volatile signed __int64 *v12; // r8
  volatile signed __int64 *v13; // rcx
  PVOID *v14; // r9
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  _NET_BUFFER *i; // r14
  __int64 v19; // r14
  __int64 v20; // [rsp+28h] [rbp-60h]
  PVOID Entry; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int128 v22; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int128 v23; // [rsp+48h] [rbp-40h] BYREF

  p_Entry = &Entry;
  Entry = 0LL;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( v6 )
    {
      v19 = a1[2] + *(unsigned __int16 *)(a1[2] + 10);
      if ( v6 == -1073741306 )
      {
        if ( *(_DWORD *)(v19 + 32) )
        {
          if ( !TcpTcbQueryIpsecMtuAndRetransmit(*(_DWORD **)(v19 + 16), *(_DWORD *)(*(_QWORD *)(v19 + 24) + 92LL)) )
          {
            if ( dword_140229424 )
            {
              v22 = 0LL;
              if ( unk_1402338A2 < 0 )
              {
                LODWORD(v20) = *((_DWORD *)a1 + 35);
                v22 = (unsigned __int64)a1;
                McTemplateK0ppq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_COMPLETION_FAILURE,
                  (const GUID *)&v22,
                  *(_QWORD *)(v19 + 16),
                  a1,
                  v20);
              }
            }
          }
        }
      }
      else if ( dword_140229424 )
      {
        v23 = 0LL;
        if ( unk_1402338A2 < 0 )
        {
          v23 = (unsigned __int64)a1;
          LODWORD(v20) = v6;
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_COMPLETION_FAILURE,
            (const GUID *)&v23,
            *(_QWORD *)(v19 + 16),
            a1,
            v20);
        }
      }
    }
    v8 = (_NET_BUFFER *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      for ( i = (_NET_BUFFER *)v8->Link.Alignment; v8->Link.Alignment; i = (_NET_BUFFER *)v8->Link.Alignment )
      {
        v8->Link.Alignment = i->Link.Alignment;
        TcpUnsegmentTcbSend(i);
        NetioFreeNetBuffer((__int64)i, a3);
        v8 = (_NET_BUFFER *)v7[1];
      }
      TcpUnsegmentTcbSend(v8);
    }
    v9 = v7[2];
    v10 = *(unsigned __int16 *)(v9 + 10);
    v11 = *(_DWORD *)(v10 + v9 + 32);
    if ( v11 )
    {
      v12 = *(volatile signed __int64 **)(v10 + v9 + 24);
      do
      {
        v13 = v12;
        v14 = (PVOID *)v12;
        v12 = (volatile signed __int64 *)*v12;
        v15 = _InterlockedExchangeAdd64(v13 + 5, 0xFFFFFFFFFFFFFFFFuLL);
        v16 = v15 <= 1;
        v17 = v15 - 1;
        if ( v16 )
        {
          if ( v17 )
          {
            __fastfail(0xEu);
          }
          *p_Entry = (PVOID)v13;
          p_Entry = v14;
        }
        --v11;
      }
      while ( v11 );
    }
    v7[14] = 0LL;
    NetioFreeNetBufferList((__int64)v7, a3);
    *p_Entry = 0LL;
  }
  while ( a1 );
  if ( Entry )
  {
    TcpCompleteTcbSend((__int64 *)Entry);
  }
}
