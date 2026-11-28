/*
 * XREFs of UdpCreateMessageIndications @ 0x1400B9110
 * Callers:
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     InetInspectReceiveDatagram @ 0x14007C3A0 (InetInspectReceiveDatagram.c)
 *     UdpCreateMessageIndication @ 0x1400B93D0 (UdpCreateMessageIndication.c)
 *     McTemplateK0phhq_EtwWriteTransfer @ 0x140120028 (McTemplateK0phhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

_DWORD *__fastcall UdpCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6,
        unsigned __int16 *a7,
        _QWORD **a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        _DWORD *a12)
{
  int v12; // ebx
  ULONG v14; // esi
  unsigned __int16 v15; // r13
  unsigned __int16 v16; // r15
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int16 *v19; // r9
  __int16 v20; // cx
  _WORD *v21; // rdi
  int v22; // eax
  ULONG v23; // edi
  unsigned int v24; // ebp
  unsigned int v25; // r15d
  ULONG v26; // r12d
  _QWORD *v27; // rcx
  _DWORD *result; // rax
  unsigned int v29; // ebp
  unsigned __int64 v30; // rdx
  char v31; // [rsp+28h] [rbp-F0h]
  __int64 v32; // [rsp+30h] [rbp-E8h]
  __int64 v33; // [rsp+40h] [rbp-D8h]
  __int16 v34; // [rsp+60h] [rbp-B8h]
  unsigned int LockArray_high; // [rsp+64h] [rbp-B4h]
  _QWORD v37[2]; // [rsp+B8h] [rbp-60h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  v17 = a1;
  v18 = a6[1];
  v19 = a7;
  v20 = *(_WORD *)(v18 + 280);
  v21 = a7 + 2;
  v34 = 1;
  if ( v20 )
  {
    v16 = *(_WORD *)(v18 + 280);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v29 = (unsigned __int16)__ROR2__(*v21, 8) - 8;
    v34 = v16;
    if ( (byte_1402339C3 & 8) != 0 && dword_140229424 )
    {
      v31 = *(_WORD *)(v18 + 282);
      v37[1] = 0LL;
      v37[0] = a2;
      McTemplateK0phhq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v18,
        (unsigned int)v37,
        a2,
        v20,
        v31,
        v29);
      v17 = a1;
      v19 = a7;
    }
    v30 = (unsigned __int64)LockArray_high << 7;
    ++*(_QWORD *)(v30 + *(_QWORD *)(v17 + 128) + 72);
    *(_QWORD *)(v30 + *(_QWORD *)(v17 + 128) + 64) += v29;
  }
  v22 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 72),
          *(_WORD *)(v17 + 24),
          17,
          v19[1],
          *v19,
          v32,
          (__int64)a6,
          v33,
          8,
          0);
  if ( !v22 || v22 == 3 )
  {
    UdpLogPacketDiscard(a1, a6, 7u, -536852992);
    v12 = 1;
  }
  else if ( v22 == 2 )
  {
    v16 = 0;
  }
  else
  {
    v14 = (unsigned __int16)__ROR2__(*v21, 8) - 8;
    if ( v16 > 1u )
      v23 = *(unsigned __int16 *)(a6[1] + 282);
    else
      v23 = v14;
    if ( v23 )
    {
      v24 = *(_DWORD *)(a2 + 384) - *(_DWORD *)(a2 + 384) % v23;
      if ( v23 > v24 )
        v24 = v23;
    }
    else
    {
      v24 = 0;
    }
    v25 = v14;
    do
    {
      v26 = v25;
      if ( v25 >= v24 )
        v26 = v24;
      v25 -= v26;
      **a8 = UdpCreateMessageIndication(a1, a5, (int)a6, (__int64)a7, v26, v26 > v23);
      v27 = (_QWORD *)**a8;
      if ( v27 )
      {
        *a8 = v27;
      }
      else if ( v23 )
      {
        v15 += (v26 + v23 - 1) / v23;
      }
      else
      {
        ++v15;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8), v26);
    }
    while ( v25 );
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8), v14, 0);
    v12 = 1;
    v16 = v34;
  }
  *a11 += v14;
  *a12 += v12;
  *a9 += v16 - v15;
  result = a10;
  *a10 += v15;
  return result;
}
