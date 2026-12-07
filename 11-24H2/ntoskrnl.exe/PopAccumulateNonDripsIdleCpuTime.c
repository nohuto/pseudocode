/*
 * XREFs of PopAccumulateNonDripsIdleCpuTime
 * Callers:
 *     PopUpdateNonAttributedCpuTimeReference
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmParkGetParkNode
 */

unsigned __int64 __fastcall PopAccumulateNonDripsIdleCpuTime(char a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r14
  unsigned __int64 result; // rax
  __int64 v10; // r12
  __int64 v11; // rbx
  KIRQL v12; // r13
  __int64 ParkNode; // rax
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v18[6]; // [rsp+28h] [rbp-30h] BYREF

  v4 = (unsigned int)dword_140E27F40;
  result = PpmPlatformStates;
  if ( PpmPlatformStates && dword_140E27F40 != -1 )
  {
    v10 = *(_QWORD *)(PpmPlatformStates + 48);
    v18[0] = 0LL;
    v11 = 0LL;
    v17 = 0LL;
    v12 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
    ParkNode = PpmParkGetParkNode(0LL, 0);
    if ( ParkNode )
    {
      v14 = *(KSPIN_LOCK **)(ParkNode + 1104);
      if ( v14 )
      {
        PpmIdleSnapConcurrencyIdleTime(v14, v18, &v17);
        v11 = v17;
      }
    }
    KeReleaseSpinLock(&PpmParkStateLock, v12);
    result = v4 << 10;
    v15 = *(_QWORD *)((v4 << 10) + v10 + 72);
    if ( !a1 )
    {
      result = v11 - *a2;
      v16 = v15 - *a3;
      if ( result > v16 )
      {
        result -= v16;
        *a4 += result;
      }
    }
    *a2 = v11;
    *a3 = v15;
  }
  return result;
}
