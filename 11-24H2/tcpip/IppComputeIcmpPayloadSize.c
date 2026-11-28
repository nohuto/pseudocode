/*
 * XREFs of IppComputeIcmpPayloadSize @ 0x140105D04
 * Callers:
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppComputeIcmpPayloadSize(__int64 a1, int *a2, int a3, int *a4)
{
  __int64 v5; // rax
  int v7; // edi
  struct _NET_BUFFER *v9; // rbx
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  int v12; // ecx
  ULONG v13; // eax
  unsigned int v14; // ecx
  __int128 Storage; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-28h]

  v16 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = a3;
  Storage = 0LL;
  v9 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( a2 == &Ipv4Global && !a3 )
    goto LABEL_13;
  result = v9->DataLength;
  if ( a2 != &Ipv4Global )
  {
    v12 = 40;
    if ( (unsigned int)result < 0x28 )
      goto LABEL_10;
    goto LABEL_7;
  }
  if ( (unsigned int)result < 0x14 )
    goto LABEL_10;
  DataBuffer = NdisGetDataBuffer(v9, 0x14u, &Storage, 4u, 0);
  if ( !DataBuffer )
  {
LABEL_13:
    result = v9->DataLength;
    goto LABEL_10;
  }
  v12 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
LABEL_7:
  *a4 = v12;
  v13 = v9->DataLength - v7;
  if ( *(char *)(a1 + 185) < 0 )
    v7 = v12;
  result = v7 + v13;
LABEL_10:
  v14 = a2[4922];
  if ( (unsigned int)result >= v14 )
    return v14;
  return result;
}
