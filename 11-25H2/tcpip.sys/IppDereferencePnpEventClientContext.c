/*
 * XREFs of IppDereferencePnpEventClientContext
 * Callers:
 *     IpFlcPnpEvent
 *     IpNlpPnpEventCompleteInterface
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22344), 0xFFFFFFFE) == 3 )
  {
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22336) + 16LL));
  }
}
