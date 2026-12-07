/*
 * XREFs of SshpQueryAndResetBlockerAccounting
 * Callers:
 *     SshNotifySystemSessionChange
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     SshpStopBlockerAccounting
 */

void __fastcall SshpQueryAndResetBlockerAccounting(__int64 SpinLock, _OWORD *a2, _OWORD *a3, _BYTE *a4)
{
  KIRQL v8; // r14
  int v9; // eax

  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( (*(_DWORD *)(SpinLock + 8) & 2) != 0 )
  {
    SshpStopBlockerAccounting(SpinLock, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 2);
  }
  *a2 = *(_OWORD *)(SpinLock + 40);
  a2[1] = *(_OWORD *)(SpinLock + 56);
  a2[2] = *(_OWORD *)(SpinLock + 72);
  a2[3] = *(_OWORD *)(SpinLock + 88);
  a2[4] = *(_OWORD *)(SpinLock + 104);
  a2[5] = *(_OWORD *)(SpinLock + 120);
  a2[6] = *(_OWORD *)(SpinLock + 136);
  a2[7] = *(_OWORD *)(SpinLock + 152);
  *a3 = *(_OWORD *)(SpinLock + 168);
  a3[1] = *(_OWORD *)(SpinLock + 184);
  a3[2] = *(_OWORD *)(SpinLock + 200);
  a3[3] = *(_OWORD *)(SpinLock + 216);
  a3[4] = *(_OWORD *)(SpinLock + 232);
  a3[5] = *(_OWORD *)(SpinLock + 248);
  a3[6] = *(_OWORD *)(SpinLock + 264);
  a3[7] = *(_OWORD *)(SpinLock + 280);
  memset_0((void *)(SpinLock + 40), 0, 0x80uLL);
  memset_0((void *)(SpinLock + 168), 0, 0x80uLL);
  v9 = *(_DWORD *)(SpinLock + 8);
  *a4 = 0;
  if ( (v9 & 4) != 0 )
  {
    *a4 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
}
