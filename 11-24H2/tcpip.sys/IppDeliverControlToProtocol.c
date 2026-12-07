/*
 * XREFs of IppDeliverControlToProtocol
 * Callers:
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceNlClient
 *     UdpNlClientReceiveControlMessage
 */

void __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  void (__fastcall *v3)(__int64); // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64 *); // rax
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2 + 8;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)v2 + 140LL) = 0;
  }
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
      v5 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(v4 + 40) + 32LL);
      if ( v5 )
      {
        if ( v5 == UdpNlClientReceiveControlMessage )
        {
          UdpNlClientReceiveControlMessage(v6);
        }
        else
        {
          ((void (__fastcall *)(__int64 *, __int64, __int64))v5)(v6, a2, v2);
        }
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
