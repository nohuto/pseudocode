/*
 * XREFs of PoFxIdleComponent
 * Callers:
 *     DifPoFxIdleComponentWrapper
 *     PoFxIdleDevice
 *     PoFxStartDevicePowerManagement
 *     PopFxHandleReportDevicePoweredOn
 * Callees:
 *     PopFxIdleComponent
 */

// local variable allocation has failed, the output may be wrong!
void PoFxIdleComponent(POHANDLE Handle, ULONG Component, ULONG Flags)
{
  _OWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+50h] [rbp-18h]
  int v5; // [rsp+58h] [rbp-10h]

  memset(v3, 0, sizeof(v3));
  v4 = 0LL;
  v5 = 0;
  PopFxIdleComponent((ULONG_PTR)Handle, *(ULONG_PTR *)&Component, Flags, (unsigned int *)v3);
}
