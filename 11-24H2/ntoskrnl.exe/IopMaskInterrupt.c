/*
 * XREFs of IopMaskInterrupt
 * Callers:
 *     IoReportInterruptInactive
 * Callees:
 *     KeMaskInterrupt
 */

__int64 __fastcall IopMaskInterrupt(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-8h]

  return KeMaskInterrupt(
           (__int64 *)(a1 + 392),
           __popcnt(*(_QWORD *)(a1 - 104)),
           (_DWORD *)(a1 - 96),
           (_KDPC *)(a1 + 320),
           v2);
}
