/*
 * XREFs of PspReturnResourceQuota
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExReturnPoolQuota
 *     IoFreeIrp
 *     IopFreeIrp
 *     ObpFreeObject
 *     PspDereferenceQuotaBlock
 *     PsReturnPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 *     PsReturnSharedPoolQuota
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmReturnPoolQuota
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

void __fastcall PspReturnResourceQuota(unsigned int a1, __int64 a2, __int64 a3, int a4)
{
  int *v7; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  KIRQL v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  v7 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion(v7, &v11);
  if ( a3 )
  {
    if ( *((void (__fastcall **)(int, __int64))v7 + 4) == MmReturnPoolQuota )
    {
      MmReturnPoolQuota(a1, a3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1, a3);
    }
  }
  if ( a4 )
  {
    v9 = *(_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(v9 + 8) != a2 + 80 || (v10 = *(_QWORD **)(a2 + 88), *v10 != a2 + 80) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  PspUnlockQuotaExpansion((__int64)v7, v11);
}
