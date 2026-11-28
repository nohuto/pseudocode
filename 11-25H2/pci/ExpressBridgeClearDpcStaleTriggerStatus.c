/*
 * XREFs of ExpressBridgeClearDpcStaleTriggerStatus @ 0x14002D10C
 * Callers:
 *     ExpressBridgeEnablePcInterrupt @ 0x140019B00 (ExpressBridgeEnablePcInterrupt.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressPcClearInterruptStatus @ 0x14002D544 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x14002D584 (ExpressPcClearTriggerStatus.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ExpressBridgeClearDpcStaleTriggerStatus(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rsi
  _WORD *v5; // rbx
  __int16 v6; // r14
  KIRQL CurrentIrql; // al
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 280LL) + 64LL);
  v3 = *(_QWORD *)(v2 + 216);
  v4 = v3 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v3 + 8), (unsigned __int8 *)(v3 + 192), *(unsigned __int16 *)(v3 + 114), 0xCu);
  v5 = (_WORD *)(v4 + 8);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL),
    (unsigned __int8 *)(v4 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(v2 + 216) + 114LL) + 8,
    2u);
  v6 = *(_WORD *)(v4 + 8);
  if ( (v6 & 1) != 0 )
  {
    ExpressPcClearTriggerStatus(v2, v4);
    *v5 ^= (v6 ^ *v5) & 8;
    v10 = 100000LL;
    CurrentIrql = KeGetCurrentIrql();
    v8 = *(_QWORD *)(a1 + 8);
    if ( CurrentIrql )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v8 + 1032))(*(_QWORD *)(v8 + 1040), (unsigned int)v10);
    else
      (*(void (__fastcall **)(_QWORD, __int64 *))(v8 + 1024))(*(_QWORD *)(v8 + 1040), &v10);
  }
  result = (unsigned __int16)*v5;
  if ( (result & 8) != 0 )
  {
    *v5 = result | 1;
    return ExpressPcClearInterruptStatus(v2, v4);
  }
  return result;
}
