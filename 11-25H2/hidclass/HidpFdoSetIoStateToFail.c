/*
 * XREFs of HidpFdoSetIoStateToFail @ 0x18001E8EC
 * Callers:
 *     HIDSM_SettingIoStateToFail @ 0x1800195C0 (HIDSM_SettingIoStateToFail.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoSetIoStateToFail(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 0;
  KeReleaseSpinLock(v1, v3);
}
