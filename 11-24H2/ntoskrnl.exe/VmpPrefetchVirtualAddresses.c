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

__int64 __fastcall VmpPrefetchVirtualAddresses(PEX_SPIN_LOCK SpinLock, _QWORD *a2, unsigned __int64 a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  PVOID Pool2; // r14
  _QWORD *v10; // r15
  __int64 v11; // rax
  unsigned __int8 v12; // r10
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v16; // [rsp+38h] [rbp-38h]
  unsigned __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  unsigned __int64 v21; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+58h]

  if ( *((_QWORD *)SpinLock + 13) == -1LL || !ExGetExtensionTable((_EX_RUNDOWN_REF *)VmpExtensionHost) )
  {
    return (unsigned int)-1073741667;
  }
  else
  {
    v7 = 0LL;
    v21 = 0LL;
    v8 = a3;
    if ( a3 >= 0x2000 )
    {
      v8 = 0x2000LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v8, 'rPmV');
    if ( Pool2 )
    {
      v10 = &a2[2 * a3];
      v20 = 0LL;
      v19 = 0LL;
      v11 = VmpProcessContextLockShared(SpinLock);
      v12 = v11;
      v22 = v11;
      while ( a2 < v10 )
      {
        v13 = *a2 + (((*a2 & 0xFFFLL) + a2[1] + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
        v17 = *a2 >> 12;
        v18 = (v13 >> 12) - v17;
        while ( v18 )
        {
          VmpFillGpnRanges((__int64)SpinLock, &v17, (__int64)Pool2, (__int64 *)&v21, v8, (__int64 *)&v19);
          v7 = v21;
          if ( v21 < v8 )
          {
            v12 = v22;
          }
          else
          {
            v16 = *((_QWORD *)SpinLock + 9);
            VmpProcessContextUnlockShared(SpinLock, v22);
            v6 = guard_dispatch_icall_no_overrides(Pool2);
            if ( v6 < 0 )
            {
              goto LABEL_21;
            }
            v7 = 0LL;
            v21 = 0LL;
            v14 = VmpProcessContextLockShared(SpinLock);
            v12 = v14;
            v22 = v14;
            if ( v16 != *((_QWORD *)SpinLock + 9) )
            {
              v19 = 0LL;
              v20 = 0LL;
            }
          }
        }
        a2 += 2;
      }
      VmpProcessContextUnlockShared(SpinLock, v12);
      if ( !v7 || (v6 = guard_dispatch_icall_no_overrides(Pool2), v6 >= 0) )
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = -1073741670;
    }
LABEL_21:
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(VmpExtensionHost + 88));
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v6;
}
