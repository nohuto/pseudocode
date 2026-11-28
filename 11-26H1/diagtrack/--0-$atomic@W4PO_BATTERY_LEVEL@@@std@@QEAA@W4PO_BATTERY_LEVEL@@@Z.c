/*
 * XREFs of ??0?$atomic@W4PO_BATTERY_LEVEL@@@std@@QEAA@W4PO_BATTERY_LEVEL@@@Z @ 0x1801F6598
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180013268 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 * Callees:
 *     ??0?$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z @ 0x18016E45C (--0-$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z.c)
 */

__int64 __fastcall std::atomic<enum PO_BATTERY_LEVEL>::atomic<enum PO_BATTERY_LEVEL>(_DWORD *a1)
{
  __int64 v1; // rcx
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 0;
  std::_Atomic_integral_facade<unsigned long>::_Atomic_integral_facade<unsigned long>(a1, v3);
  return v1;
}
