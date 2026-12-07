/*
 * XREFs of Icmpv4ReceiveControlMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Icmpv4pHandleEchoReplyAndError
 *     LogIcmpReceiveDrop
 */

void __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  _NET_BUFFER *v4; // rcx
  _BYTE *DataBuffer; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 8 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    LogIcmpReceiveDrop(
      (__int64)&Ipv4Global,
      *(_BYTE *)(a1 + 160),
      *(_BYTE *)(a1 + 161),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      -536854118);
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    }
    else
    {
      Icmpv4pHandleEchoReplyAndError(
        *(_BYTE *)(a1 + 160),
        *(_BYTE *)(a1 + 161),
        *(_DWORD *)(a1 + 164),
        (__int64 *)a1,
        (__int64)DataBuffer);
    }
  }
}
