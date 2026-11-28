/*
 * XREFs of ExpressRootPortPmeInterruptRoutine @ 0x14001A238
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x14001A140 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x140017298 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortPmeInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  __int64 *v3; // rax
  __int64 v7; // r9
  __int16 v8; // ax
  __int64 v9; // rcx
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v10 = 0;
  v11 = 0;
  *a3 = 0;
  v7 = *v3;
  *a2 = 0;
  if ( ((*(_DWORD *)(*(_QWORD *)(v7 + 136) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a1 + 2696) - *(_QWORD *)(a1 + 2688) < 0x20uLL )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 32,
      4u);
    if ( (v10 & 8) != 0 && (v11 & 0x10000) != 0 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2464), 0, 0) & 1) == 0 )
      {
        v8 = v11;
        v9 = *(_DWORD *)(a1 + 2696) & 0x1F;
        *a2 = 1;
        *(_WORD *)(a1 + 2 * v9 + 2624) = v8;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2696));
        _InterlockedOr((volatile signed __int32 *)(a1 + 2464), 1u);
        *a3 = 1;
        ExpressRootPortDisablePmeInterrupt(a1);
      }
      ExpressRootPortAckPmeEvent(a1);
    }
  }
}
