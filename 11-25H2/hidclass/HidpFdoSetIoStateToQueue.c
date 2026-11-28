/*
 * XREFs of HidpFdoSetIoStateToQueue @ 0x180018214
 * Callers:
 *     HIDSM_SettingIoStateToQueueOnSx @ 0x1800181F0 (HIDSM_SettingIoStateToQueueOnSx.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoSetIoStateToQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 2;
  KeReleaseSpinLock(v1, v3);
}
