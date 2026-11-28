/*
 * XREFs of ??0InProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802414CC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??0?$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z @ 0x180198C24 (--0-$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InProcConfiguration::InProcConfiguration(
        Microsoft::Diagnostics::LifetimeManager::InProcConfiguration *this)
{
  __int64 v1; // rcx

  std::atomic<BitTimePair64>::atomic<BitTimePair64>(this, 0LL);
  return v1;
}
