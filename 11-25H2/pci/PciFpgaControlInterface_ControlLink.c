/*
 * XREFs of PciFpgaControlInterface_ControlLink @ 0x14002ABA0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressBridgeRetrainLink @ 0x140007FC4 (ExpressBridgeRetrainLink.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpgaControlInterface_ControlLink(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL v5; // al
  _WORD *v6; // r8
  KIRQL v7; // bp

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
    return 3221225659LL;
  v4 = *(_QWORD *)(v2 + 1008);
  if ( !v4 || ((*(_DWORD *)v4 - 4) & 0xFFFFFFFD) != 0 )
    return 3221225659LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2384));
  v6 = (_WORD *)(v4 + 2368);
  v7 = v5;
  if ( a2 )
    *v6 &= ~0x10u;
  else
    *v6 |= 0x10u;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v4 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
    (__int64)v6,
    *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 929LL) + 16,
    2u);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v4 + 8) + 1032LL))(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 1040LL),
    1000LL);
  if ( a2 )
    ExpressBridgeRetrainLink(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 2384), v7);
  return 0LL;
}
