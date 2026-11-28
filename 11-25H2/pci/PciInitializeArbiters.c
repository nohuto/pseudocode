/*
 * XREFs of PciInitializeArbiters @ 0x14006DF64
 * Callers:
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x14001DA2C (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x1400512EC (PciInitializeBusNumberArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x14006F2E4 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x14006FDF8 (PciDestroyArbiters.c)
 *     PciInitializeIoArbiter @ 0x140084778 (PciInitializeIoArbiter.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  _QWORD *v5; // r15
  int v6; // edi

  if ( (*(_BYTE *)(a1 + 736) & 4) != 0 )
    return 3221225485LL;
  v3 = a1 + 688;
  *(_QWORD *)(a1 + 688) = 0LL;
  v4 = a1 + 696;
  *(_QWORD *)(a1 + 696) = 0LL;
  v5 = (_QWORD *)(a1 + 704);
  *(_QWORD *)(a1 + 704) = 0LL;
  v6 = PciApplyArbiterInitializationHack();
  if ( v6 < 0
    || (v6 = PciInitializeMemoryArbiter(a1, v3), v6 < 0)
    || (v6 = PciInitializeIoArbiter(a1, v4), v6 < 0)
    || (v6 = PciInitializeBusNumberArbiter(a1, v5), v6 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v6;
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 4uLL);
    return 0LL;
  }
}
