/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x140031B60
 * Callers:
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  __int64 Pool2; // rax
  _QWORD *v4; // rax

  Pool2 = ExAllocatePool2(64LL, 64LL, 1114202960LL);
  *(_QWORD *)(a1 + 976) = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(a1 + 264);
  ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 976) + 24LL));
  KeInitializeEvent(*(PRKEVENT *)(a1 + 976), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 976) + 48LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 976) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 976) + 36LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 976) + 40LL) = 0;
  return 0LL;
}
