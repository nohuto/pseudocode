/*
 * XREFs of PspAllocateRateControl
 * Callers:
 *     NtSetInformationJobObject
 *     PspAddSchedulingGroupToJobChain
 *     PspSetJobRateControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsChargeSharedPoolQuota
 *     PspGetRateControlSize
 */

_QWORD *__fastcall PspAllocateRateControl(int a1)
{
  SIZE_T RateControlSize; // rdi
  unsigned int v2; // r9d
  int v3; // ecx
  _QWORD *Pool2; // rbx
  __int64 v5; // rax

  RateControlSize = PspGetRateControlSize(a1);
  v2 = 64;
  if ( v3 != 2 )
  {
    v2 = 256;
  }
  Pool2 = ExAllocatePool2((POOL_FLAGS)v2, RateControlSize, 'bJsP');
  if ( Pool2 )
  {
    v5 = PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, RateControlSize, 0LL);
    if ( v5 )
    {
      *Pool2 = v5;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 'bJsP');
      return 0LL;
    }
  }
  return Pool2;
}
