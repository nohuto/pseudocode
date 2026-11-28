/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x140112BB0
 * Callers:
 *     IpFlcPnpEvent @ 0x140112AA0 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x140177060 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22344), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22336) + 16LL));
}
