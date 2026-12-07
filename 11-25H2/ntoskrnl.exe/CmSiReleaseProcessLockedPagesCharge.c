/*
 * XREFs of CmSiReleaseProcessLockedPagesCharge
 * Callers:
 *     HvpViewMapAcquireChargesAndLockViewPages
 *     HvpViewMapFreeView
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapReleaseChargesAndUnlockViewPages
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 __fastcall CmSiReleaseProcessLockedPagesCharge(_QWORD *a1, __int64 a2)
{
  _KPROCESS *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_KPROCESS *)a1[1];
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v4, &ApcState);
  CmpVolumeManagerLockContextListExclusive(a1 + 2);
  v5 = a1[5];
  v6 = a1[4] - a2;
  v8[0] = 0;
  MmAdjustWorkingSetSizeEx(v6, v5, 0, 0, 0, v8);
  a1[3] -= a2;
  a1[4] = v6;
  CmSiRWLockReleaseExclusive(a1 + 2);
  return KiUnstackDetachProcess((__int64)&ApcState, 0);
}
