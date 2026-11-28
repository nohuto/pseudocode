/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x140022690
 * Callers:
 *     <none>
 * Callees:
 *     TcpUnsegmentTcbSend @ 0x140022850 (TcpUnsegmentTcbSend.c)
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400CDAF0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x14014E3B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  PVOID *p_Entry; // rsi
  int v6; // edx
  _QWORD *v7; // rdi
  struct _NET_BUFFER *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  volatile signed __int64 *v12; // r8
  volatile signed __int64 *v13; // rcx
  PVOID *v14; // r9
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  __int64 result; // rax
  struct _NET_BUFFER *i; // r14
  __int64 v20; // r14
  int v21; // [rsp+28h] [rbp-60h]
  PVOID Entry; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+38h] [rbp-50h] BYREF
  __int128 v24; // [rsp+48h] [rbp-40h] BYREF

  p_Entry = &Entry;
  Entry = 0LL;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( v6 )
    {
      v20 = a1[2] + *(unsigned __int16 *)(a1[2] + 10);
      if ( v6 == -1073741306 )
      {
        if ( *(_DWORD *)(v20 + 32) )
        {
          if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(v20 + 16)) )
          {
            if ( dword_140229424 )
            {
              v23 = 0LL;
              if ( byte_1402338A2 < 0 )
              {
                v21 = *((_DWORD *)a1 + 35);
                v23 = (unsigned __int64)a1;
                McTemplateK0ppq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
                  (unsigned int)&v23,
                  *(_QWORD *)(v20 + 16),
                  (char)a1,
                  v21);
              }
            }
          }
        }
      }
      else if ( dword_140229424 )
      {
        v24 = 0LL;
        if ( byte_1402338A2 < 0 )
        {
          v24 = (unsigned __int64)a1;
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
            (unsigned int)&v24,
            *(_QWORD *)(v20 + 16),
            (char)a1,
            v6);
        }
      }
    }
    v8 = (struct _NET_BUFFER *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      for ( i = (struct _NET_BUFFER *)v8->Link.Alignment; v8->Link.Alignment; i = (struct _NET_BUFFER *)v8->Link.Alignment )
      {
        v8->Link.Alignment = i->Link.Alignment;
        TcpUnsegmentTcbSend(i);
        NetioFreeNetBuffer(i, a3);
        v8 = (struct _NET_BUFFER *)v7[1];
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
            __fastfail(0xEu);
          *p_Entry = (PVOID)v13;
          p_Entry = v14;
        }
        --v11;
      }
      while ( v11 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *p_Entry = 0LL;
  }
  while ( a1 );
  if ( Entry )
    return TcpCompleteTcbSend(Entry);
  return result;
}
