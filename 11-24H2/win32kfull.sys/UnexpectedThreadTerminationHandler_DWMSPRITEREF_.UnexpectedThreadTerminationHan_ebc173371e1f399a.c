/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 * Callers:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHSPRITE__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(
        _OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    (__int64)a1,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
