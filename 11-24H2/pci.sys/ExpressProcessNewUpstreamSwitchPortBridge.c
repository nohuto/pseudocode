/*
 * XREFs of ExpressProcessNewUpstreamSwitchPortBridge
 * Callers:
 *     ExpressProcessNewVirtualBridge
 * Callees:
 *     ExpressSwitchUpdateLinkLatency
 */

__int64 __fastcall ExpressProcessNewUpstreamSwitchPortBridge(_QWORD *a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'BicP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a1;
  v5 = a1[1];
  a1[296] = v3;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 104LL) + 144LL) + 1008LL);
  a1[3] = v6;
  a1[2] = *(_QWORD *)(v6 + 16);
  v7 = v6;
  if ( *(_DWORD *)v6 != 4 )
  {
    v7 = *(_QWORD *)(v6 + 2544);
  }
  a1[295] = v7;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( !_bittest16((const signed __int16 *)(v6 + 80), 8u) )
  {
    *((_BYTE *)v3 + 28) = 1;
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  ExpressSwitchUpdateLinkLatency(v3);
  return 0LL;
}
