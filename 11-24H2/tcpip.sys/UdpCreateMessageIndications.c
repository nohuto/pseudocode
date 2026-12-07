/*
 * XREFs of UdpCreateMessageIndications
 * Callers:
 *     UdpDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetInspectReceiveDatagram
 *     McTemplateK0phhq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     UdpCreateMessageIndication
 *     UdpLogPacketDiscard
 */

_DWORD *__fastcall UdpCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 *a6,
        __int16 *a7,
        char ***a8,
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
  __int16 *v19; // r9
  _WORD *v20; // rdi
  int v21; // eax
  ULONG v22; // edi
  unsigned int v23; // ebp
  ULONG v24; // r15d
  unsigned int v25; // r12d
  char *v26; // rcx
  _DWORD *result; // rax
  unsigned int v28; // ebp
  unsigned __int64 v29; // rdx
  __int16 v30; // [rsp+20h] [rbp-F8h]
  __int16 v31; // [rsp+28h] [rbp-F0h]
  __int64 v32; // [rsp+30h] [rbp-E8h]
  __int64 v33; // [rsp+40h] [rbp-D8h]
  __int16 v34; // [rsp+60h] [rbp-B8h]
  unsigned int LockArray_high; // [rsp+64h] [rbp-B4h]
  GUID v40; // [rsp+B8h] [rbp-60h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  v17 = a1;
  v18 = a6[1];
  v19 = a7;
  v20 = a7 + 2;
  v34 = 1;
  if ( *(_WORD *)(v18 + 280) )
  {
    v16 = *(_WORD *)(v18 + 280);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v28 = (unsigned __int16)__ROR2__(*v20, 8) - 8;
    v34 = v16;
    if ( (unk_1402339C3 & 8) != 0 && dword_140229424 )
    {
      LODWORD(v32) = v28;
      v31 = *(_WORD *)(v18 + 282);
      v30 = *(_WORD *)(v18 + 280);
      *(_QWORD *)v40.Data4 = 0LL;
      *(_QWORD *)&v40.Data1 = a2;
      McTemplateK0phhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v18, &v40, a2, v30, v31);
      v17 = a1;
      v19 = a7;
    }
    v29 = (unsigned __int64)LockArray_high << 7;
    ++*(_QWORD *)(v29 + *(_QWORD *)(v17 + 128) + 72);
    *(_QWORD *)(v29 + *(_QWORD *)(v17 + 128) + 64) += v28;
  }
  v21 = InetInspectReceiveDatagram(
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
  if ( !v21 || v21 == 3 )
  {
    UdpLogPacketDiscard(a1, a6, 7, -536852992);
    v12 = 1;
  }
  else if ( v21 == 2 )
  {
    v16 = 0;
  }
  else
  {
    v14 = (unsigned __int16)__ROR2__(*v20, 8) - 8;
    if ( v16 > 1u )
    {
      v22 = *(unsigned __int16 *)(a6[1] + 282);
    }
    else
    {
      v22 = v14;
    }
    if ( v22 )
    {
      v23 = *(_DWORD *)(a2 + 384) - *(_DWORD *)(a2 + 384) % v22;
      if ( v22 > v23 )
      {
        v23 = v22;
      }
    }
    else
    {
      v23 = 0;
    }
    v24 = v14;
    do
    {
      v25 = v24;
      if ( v24 >= v23 )
      {
        v25 = v23;
      }
      v24 -= v25;
      **a8 = UdpCreateMessageIndication(a1, a2, a3, a4, a5, (__int64)a6, a7, v25, v25 > v22);
      v26 = **a8;
      if ( v26 )
      {
        *a8 = (char **)v26;
      }
      else if ( v22 )
      {
        v15 += (v25 + v22 - 1) / v22;
      }
      else
      {
        ++v15;
      }
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a6[1] + 8), v25);
    }
    while ( v24 );
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(a6[1] + 8), v14, 0);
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
