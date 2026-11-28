/*
 * XREFs of USBPORTRTPM_ReInitializingController @ 0x180043D30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_EnableInterrupts @ 0x1800428A0 (USBPORTRTPM_EnableInterrupts.c)
 *     USBPORTRTPM_EnableTimerWork @ 0x18004298C (USBPORTRTPM_EnableTimerWork.c)
 */

__int64 __fastcall USBPORTRTPM_ReInitializingController(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 968);
  v2 = USBPORTRTPM_EnableInterrupts(v1);
  USBPORTRTPM_EnableTimerWork(v1);
  return v2;
}
