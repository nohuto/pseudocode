/*
 * XREFs of Icmpv6ReceiveControlMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Icmpv6pHandleEchoReplyAndError
 *     LogIcmpReceiveDrop
 */

void __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v2; // rax
  _NET_BUFFER *v3; // rcx
  _BYTE *DataBuffer; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  Storage = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_NET_BUFFER **)(v2 + 8);
  *(_DWORD *)(v2 + 140) = 0;
  if ( v3->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    }
    else
    {
      Icmpv6pHandleEchoReplyAndError(
        *(_BYTE *)(a1 + 160),
        *(_BYTE *)(a1 + 161),
        *(_DWORD *)(a1 + 164),
        a1,
        (LARGE_INTEGER)DataBuffer);
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      *(_BYTE *)(a1 + 160),
      *(_BYTE *)(a1 + 161),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      -536854072);
  }
}
