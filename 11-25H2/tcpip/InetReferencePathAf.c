/*
 * XREFs of InetReferencePathAf @ 0x1400DB0B0
 * Callers:
 *     RawSendMessages @ 0x14004C760 (RawSendMessages.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1400689C0 (RawDeliverDatagrams.c)
 * Callees:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall InetReferencePathAf(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 (__fastcall *v6)(__int64 *, __int64); // rax
  _QWORD v8[21]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v8, 0, 0xA0uLL);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(__int64 **)(a1 + 40);
  v8[15] = a2;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64))(v4 + 64);
  if ( v6 == IpNlpJoinPath )
  {
    if ( a2 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 88)) <= 1 )
        __fastfail(0xEu);
      *(_DWORD *)(a2 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    }
    else
    {
      IppJoinPath(*v5, (__int64)v8);
    }
  }
  else
  {
    v6(v5, (__int64)v8);
  }
  return v8[15];
}
