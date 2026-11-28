/*
 * XREFs of HidpFdoNotifyLowPowerEpoch @ 0x180010FEC
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1800177E0 (HidpFdoPowerSettingCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyLowPowerEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  char v4; // bp
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = a2;
  if ( (_BYTE)a2 )
  {
    KeQuerySystemTimePrecise(a1 + 2264, a2, a3);
    _InterlockedExchange((volatile __int32 *)(a1 + 2280), 0);
  }
  else
  {
    KeQuerySystemTimePrecise(a1 + 2272, a2, a3);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  if ( v4 == 1 )
    v3 = 4;
  *(_DWORD *)(a1 + 1768) = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFB | v3;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
}
