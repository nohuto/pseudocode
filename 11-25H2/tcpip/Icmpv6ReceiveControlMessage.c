/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x14012D450
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v2; // rax
  struct _NET_BUFFER *v3; // rcx
  _BYTE *DataBuffer; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  Storage = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_DWORD *)(v2 + 140) = 0;
  if ( v3->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    else
      Icmpv6pHandleEchoReplyAndError(
        *(_BYTE *)(a1 + 160),
        *(_BYTE *)(a1 + 161),
        *(_DWORD *)(a1 + 164),
        a1,
        (LARGE_INTEGER)DataBuffer);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    LogIcmpReceiveDrop(
      (int)&Ipv6Global,
      *(_BYTE *)(a1 + 160),
      *(_BYTE *)(a1 + 161),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (_QWORD *)a1,
      8,
      -536854072);
  }
}
