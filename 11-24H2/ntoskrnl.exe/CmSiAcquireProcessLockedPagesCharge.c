/*
 * XREFs of CmSiAcquireProcessLockedPagesCharge
 * Callers:
 *     HvpViewMapAcquireChargesAndLockViewPages
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 __fastcall CmSiAcquireProcessLockedPagesCharge(_QWORD *a1, __int64 a2)
{
  _KPROCESS *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbp
  int v7; // edi
  _BYTE v9[8]; // [rsp+30h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_KPROCESS *)a1[1];
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v4, &ApcState);
  CmpVolumeManagerLockContextListExclusive(a1 + 2);
  v5 = a1[5];
  v6 = a2 + a1[4];
  v9[0] = 0;
  v7 = MmAdjustWorkingSetSizeEx(v6, v5, 0, 1, 0, v9);
  if ( v7 >= 0 )
  {
    a1[3] += a2;
    v7 = 0;
    a1[4] = v6;
  }
  CmSiRWLockReleaseExclusive(a1 + 2);
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  return (unsigned int)v7;
}
