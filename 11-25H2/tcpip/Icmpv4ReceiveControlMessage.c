/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1400D0C60
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rcx
  _BYTE *DataBuffer; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 8 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return LogIcmpReceiveDrop(
             (int)&Ipv4Global,
             *(_BYTE *)(a1 + 160),
             *(_BYTE *)(a1 + 161),
             1,
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
             a1,
             8,
             -536854118);
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v6) = *(_BYTE *)(a1 + 161);
      LOBYTE(v7) = *(_BYTE *)(a1 + 160);
      return Icmpv4pHandleEchoReplyAndError(v7, v6, *(unsigned int *)(a1 + 164), a1, DataBuffer);
    }
  }
  return result;
}
