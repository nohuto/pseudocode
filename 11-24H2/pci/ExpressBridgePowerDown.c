/*
 * XREFs of ExpressBridgePowerDown @ 0x1400065C4
 * Callers:
 *     PciBridgePowerDown @ 0x1400056D0 (PciBridgePowerDown.c)
 * Callees:
 *     ExpressBridgeSaveLinkControlRegisters @ 0x140005544 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  int v2; // eax
  __int64 v4; // rdx
  __int64 v5; // rdx
  KSPIN_LOCK *v6; // rdi
  KIRQL v7; // si
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 2592) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v4 + 104LL),
      *(unsigned int *)(v4 + 8),
      a1 + 2548,
      (unsigned int)*(unsigned __int8 *)(v4 + 929) + 28,
      2);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressRootPortAckPmeEvent(a1, v5);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    v6 = (KSPIN_LOCK *)(a1 + 2384);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v8,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2);
    if ( v8 != -1 )
      *(_WORD *)(a1 + 2368) = v8;
    KeReleaseSpinLock(v6, v7);
  }
  v2 = *(unsigned __int16 *)(a1 + 2124);
  if ( (_WORD)v2 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2136,
      (unsigned int)(v2 + 8),
      4);
  return 0LL;
}
