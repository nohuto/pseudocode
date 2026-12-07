/*
 * XREFs of PopQueryPowerLimitAttributes
 * Callers:
 *     PopAssociatePowerLimitRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopQueryPowerLimitAttributes(__int64 a1)
{
  unsigned int v2; // esi
  PVOID Pool2; // r14
  PVOID v4; // rbp
  PVOID v5; // rax
  void *v6; // r15

  v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 120));
  if ( v2 != -1073741789 )
  {
    return v2;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0LL, 'mlPP');
  v4 = ExAllocatePool2(POOL_FLAG_PAGED, 0LL, 'mlPP');
  v5 = ExAllocatePool2(POOL_FLAG_PAGED, 0LL, 'mlPP');
  v6 = v5;
  if ( Pool2 && v4 && v5 )
  {
    v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 120));
    if ( (v2 & 0x80000000) == 0 )
    {
      *(_DWORD *)(a1 + 72) = 0;
      *(_QWORD *)(a1 + 80) = Pool2;
      *(_QWORD *)(a1 + 88) = v4;
      *(_DWORD *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 104) = v6;
      return v2;
    }
    goto LABEL_8;
  }
  v2 = -1073741670;
  if ( Pool2 )
  {
LABEL_8:
    ExFreePoolWithTag(Pool2, 'mlPP');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'mlPP');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'mlPP');
  }
  return v2;
}
