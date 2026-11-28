/*
 * XREFs of ResetPdoExtension @ 0x14000E820
 * Callers:
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 * Callees:
 *     <none>
 */

void __fastcall ResetPdoExtension(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbx
  KIRQL v4; // al

  v2 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  *(_DWORD *)(a2 + 296) = 0;
  KeReleaseSpinLock(v2, v4);
  *(_DWORD *)(a2 + 16) = 1;
}
