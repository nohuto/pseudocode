/*
 * XREFs of FlpUninitializePacketProviderInterface
 * Callers:
 *     FlPnpEvent
 *     FlpUninitializeProviderInterfaces
 *     FlRdmaPnpEvent
 * Callees:
 *     _guard_dispatch_icall
 *     FlpWaitForMiniportToReturnNDKBinding
 *     FlpWaitForMiniportToReturnTransmittedPackets
 */

void __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 1) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 296),
        3LL,
        0LL);
    }
    FlpWaitForMiniportToReturnTransmittedPackets(a1);
    FlpWaitForMiniportToReturnNDKBinding((_EX_RUNDOWN_REF *)a1);
  }
}
