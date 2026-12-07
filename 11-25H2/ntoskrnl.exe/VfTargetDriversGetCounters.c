/*
 * XREFs of VfTargetDriversGetCounters
 * Callers:
 *     VfSuspectDriversGetVerifierInformation
 *     VfTargetDriversEnumerateCounters
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlEnumerateNodes
 *     VfAvlInitializeLockContext
 *     VfTargetDriversGetZeroCounters
 */

__int64 __fastcall VfTargetDriversGetCounters(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+34h] [rbp-24h]
  __int128 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]

  v11 = 0;
  v13 = 0LL;
  v12 = 0LL;
  VfTargetDriversGetZeroCounters(a2, a3);
  v9[0] = v3;
  v9[1] = v4;
  v10 = v5;
  VfAvlInitializeLockContext((__int64)&v12, 1);
  VfAvlEnumerateNodes(v6, (__int64)&v12, (__int64)ViTargetAddCountersCallback, (__int64)v9);
  return VfAvlCleanupLockContext((__int64)&v12, v7);
}
