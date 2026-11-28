/*
 * XREFs of HidpFdoNotifyPdoClientInputSuppression @ 0x1800108AC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x18000EB40 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyPdoClientInputSuppression(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  KSPIN_LOCK *v4; // r15
  KIRQL v9; // bp
  KIRQL v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (KSPIN_LOCK *)(a1 + 1792);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v9 = v10;
  if ( HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a2, a3, a4) )
  {
    HidFdoRunTimePolicyEngine(a1, &v10);
    v9 = v10;
  }
  KeReleaseSpinLock(v4, v9);
}
