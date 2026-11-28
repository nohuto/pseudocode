/*
 * XREFs of IppDeliverControlToProtocol @ 0x14005F7CC
 * Callers:
 *     Icmpv4pHandleError @ 0x14005F350 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x14010AA90 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     UdpNlClientReceiveControlMessage @ 0x140060A50 (UdpNlClientReceiveControlMessage.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  void (__fastcall *v3)(__int64); // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(_QWORD *, __int64, __int64); // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2 + 8;
  if ( !*(_BYTE *)(a1 + 48) )
    *(_DWORD *)(*(_QWORD *)v2 + 140LL) = 0;
  v3 = *(void (__fastcall **)(__int64))(a1 + 16);
  if ( v3 )
  {
    v3(a2);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 )
    {
      v6[0] = *(_QWORD *)(v4 + 32);
      v6[1] = a2;
      v5 = *(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v4 + 40) + 32LL);
      if ( v5 )
      {
        if ( (char *)v5 == (char *)UdpNlClientReceiveControlMessage )
          UdpNlClientReceiveControlMessage(v6, a2, v2);
        else
          v5(v6, a2, v2);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)v2 + 140LL) = -1073741250;
      }
      IppDereferenceNlClient((PIO_WORKITEM *)v4);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v2 + 140LL) = -1073741250;
    }
  }
}
