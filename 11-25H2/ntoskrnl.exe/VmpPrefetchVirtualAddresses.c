/*
 * XREFs of VmpPrefetchVirtualAddresses
 * Callers:
 *     VmpPrefetchWorker
 *     VmPrefetchVirtualAddresses
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     VmpFillGpnRanges
 *     VmpProcessContextLockShared
 *     VmpProcessContextUnlockShared
 */

__int64 __fastcall VmpPrefetchVirtualAddresses(LONG *SpinLock, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // r13
  int v7; // ebx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  PVOID Pool2; // r14
  _QWORD *v11; // r15
  __int64 v12; // rax
  unsigned __int8 v13; // r10
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v17; // [rsp+38h] [rbp-38h]
  unsigned __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  unsigned __int64 v22; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h]

  v3 = *((_QWORD *)SpinLock + 13);
  if ( v3 == -1 || !ExGetExtensionTable((_EX_RUNDOWN_REF *)VmpExtensionHost) )
  {
    return (unsigned int)-1073741667;
  }
  else
  {
    v8 = 0LL;
    v22 = 0LL;
    v9 = a3;
    if ( a3 >= 0x2000 )
    {
      v9 = 0x2000LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v9, 'rPmV');
    if ( Pool2 )
    {
      v11 = &a2[2 * a3];
      v21 = 0LL;
      v20 = 0LL;
      v12 = VmpProcessContextLockShared(SpinLock);
      v13 = v12;
      v23 = v12;
      while ( a2 < v11 )
      {
        v14 = *a2 + (((*a2 & 0xFFFLL) + a2[1] + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
        v18 = *a2 >> 12;
        v19 = (v14 >> 12) - v18;
        while ( v19 )
        {
          VmpFillGpnRanges((__int64)SpinLock, &v18, (__int64)Pool2, (__int64 *)&v22, v9, (__int64 *)&v20);
          v8 = v22;
          if ( v22 < v9 )
          {
            v13 = v23;
          }
          else
          {
            v17 = *((_QWORD *)SpinLock + 9);
            VmpProcessContextUnlockShared(SpinLock, v23);
            v7 = guard_dispatch_icall_no_overrides((__int64)Pool2, v8, v3, 1LL);
            if ( v7 < 0 )
            {
              goto LABEL_21;
            }
            v8 = 0LL;
            v22 = 0LL;
            v15 = VmpProcessContextLockShared(SpinLock);
            v13 = v15;
            v23 = v15;
            if ( v17 != *((_QWORD *)SpinLock + 9) )
            {
              v20 = 0LL;
              v21 = 0LL;
            }
          }
        }
        a2 += 2;
      }
      VmpProcessContextUnlockShared(SpinLock, v13);
      if ( !v8 || (v7 = guard_dispatch_icall_no_overrides((__int64)Pool2, v8, v3, 1LL), v7 >= 0) )
      {
        v7 = 0;
      }
    }
    else
    {
      v7 = -1073741670;
    }
LABEL_21:
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(VmpExtensionHost + 88));
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v7;
}
