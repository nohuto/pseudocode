/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1401200EC
 * Callers:
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 *     FlpUninitializeProviderInterfaces @ 0x1401200C0 (FlpUninitializeProviderInterfaces.c)
 *     FlRdmaPnpEvent @ 0x140127FE0 (FlRdmaPnpEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     FlpWaitForMiniportToReturnNDKBinding @ 0x1402626A0 (FlpWaitForMiniportToReturnNDKBinding.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1402627F0 (FlpWaitForMiniportToReturnTransmittedPackets.c)
 */

__int64 __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 200) & 1) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 296),
        3LL,
        0LL);
    FlpWaitForMiniportToReturnTransmittedPackets(a1);
    return FlpWaitForMiniportToReturnNDKBinding(a1);
  }
  return result;
}
