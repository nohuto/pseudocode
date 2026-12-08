/*
 * XREFs of IommupMapDeviceInternal
 * Callers:
 *     IommuMapDevice
 *     IommupDeviceEnableSvm
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExWaitForRundownProtectionRelease
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupHvGetDeviceSvmCapabilities
 *     IommupHvMapDevice
 *     IommupHvUnmapDevice
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall IommupMapDeviceInternal(KSPIN_LOCK *a1, __int64 a2, int *a3)
{
  int *v3; // r13
  KSPIN_LOCK *v5; // r15
  KSPIN_LOCK *v6; // r14
  unsigned int *v7; // rbp
  ULONG_PTR v8; // rdi
  int v9; // r12d
  unsigned int DeviceSvmCapabilities; // esi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  char v17; // r15
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  unsigned int *v22; // rax
  KSPIN_LOCK *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v28; // rax
  unsigned __int8 CurrentIrql; // bl
  KSPIN_LOCK *v30; // rax
  KSPIN_LOCK v31; // rcx
  KSPIN_LOCK *v32; // rax
  KSPIN_LOCK *v33; // rcx
  unsigned int *v34; // rdx
  KSPIN_LOCK *v35; // r8
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK **v37; // rax
  KSPIN_LOCK v38; // rdx
  unsigned int *v39; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+28h] [rbp-40h]
  int v42; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v42 = 0;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  if ( HalpHvIommu )
  {
    v14 = *(_QWORD *)a2;
    BugCheckParameter2 = *(_QWORD *)(a2 + 32);
    DeviceSvmCapabilities = IommupHvGetDeviceSvmCapabilities(v14, &v39, &v42);
    if ( (DeviceSvmCapabilities & 0x80000000) != 0 )
    {
      return DeviceSvmCapabilities;
    }
    v7 = v39;
    v12 = IommupHvMapDevice(*(_QWORD *)(a2 + 32), v15, v39, v3);
    v9 = v42;
  }
  else
  {
    v7 = *(unsigned int **)(a2 + 32);
    v8 = *(_QWORD *)(a2 + 48);
    v39 = v7;
    BugCheckParameter2 = v8;
    v9 = v7[116];
    v42 = v9;
    if ( !*((_QWORD *)v7 + 27) )
    {
      return (unsigned int)-1073741637;
    }
    LOBYTE(a3) = 1;
    v12 = guard_dispatch_icall_no_overrides(*((_QWORD *)v7 + 2), *(_QWORD *)(a2 + 40), a3);
  }
  DeviceSvmCapabilities = v12;
  if ( v12 < 0 )
  {
    return DeviceSvmCapabilities;
  }
  v16 = (_QWORD *)HalpMmAllocCtxAlloc(v13, 4184LL);
  if ( v16 )
  {
    v17 = HalpHvIommu;
    if ( !HalpHvIommu )
    {
      v18 = *(_DWORD *)(a2 + 56);
      if ( !v18 )
      {
        v19 = ((unsigned int)*v3 >> 12) & 0x1F;
        *(_QWORD *)(a2 + 64) = 0LL;
        *(_DWORD *)(a2 + 60) = v19;
      }
      *(_DWORD *)(a2 + 56) = v18 + 1;
    }
    *(_QWORD *)(a2 + 96) = v16;
    memset_0(v16, 0, 0x1058uLL);
    v16[5] = BugCheckParameter2;
    v16[9] = a2;
    v16[3] = v7;
    *((_DWORD *)v16 + 8) = v9;
    v21 = *v3;
    v16[2] = 0LL;
    *((_DWORD *)v16 + 12) = v21;
    v16[8] = v16 + 7;
    v16[7] = v16 + 7;
    v22 = v7 + 98;
    if ( v17 )
    {
      v22 = v7 + 6;
    }
    *((_DWORD *)v16 + 20) = v22[4];
    v23 = (KSPIN_LOCK *)HalpMmAllocCtxAlloc(v20, 64LL);
    v5 = v23;
    if ( v23 )
    {
      memset_0(v23, 0, 0x40uLL);
      v5[5] = (KSPIN_LOCK)v16;
      v25 = HalpMmAllocCtxAlloc(v24, 40LL);
      v6 = (KSPIN_LOCK *)v25;
      if ( v25 )
      {
        *(_QWORD *)(v25 + 16) = v7;
        v28 = (_QWORD *)(v25 + 24);
        v28[1] = v28;
        *v28 = v28;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        KxAcquireSpinLock(a1 + 3);
        v30 = a1 + 6;
        v31 = a1[6];
        if ( *(KSPIN_LOCK **)(v31 + 8) == a1 + 6 )
        {
          v16[1] = v30;
          *v16 = v31;
          *(_QWORD *)(v31 + 8) = v16;
          *v30 = (KSPIN_LOCK)v16;
          v32 = a1 + 4;
          v33 = (KSPIN_LOCK *)a1[4];
          if ( v33 == a1 + 4 )
          {
            goto LABEL_33;
          }
          do
          {
            v34 = (unsigned int *)v33[2];
            v35 = v33;
            if ( v34 == v7 )
            {
              goto LABEL_35;
            }
            v33 = (KSPIN_LOCK *)*v33;
          }
          while ( v33 != v32 );
          if ( v34 != v7 )
          {
LABEL_33:
            v36 = *v32;
            if ( *(KSPIN_LOCK **)(*v32 + 8) != v32 )
            {
              goto LABEL_43;
            }
            *v6 = v36;
            v35 = v6;
            v6[1] = (KSPIN_LOCK)v32;
            *(_QWORD *)(v36 + 8) = v6;
            *v32 = (KSPIN_LOCK)v6;
            v6 = 0LL;
          }
LABEL_35:
          v37 = (KSPIN_LOCK **)(v35 + 3);
          v38 = v35[3];
          if ( *(KSPIN_LOCK **)(v38 + 8) == v35 + 3 )
          {
            *v5 = v38;
            v5[1] = (KSPIN_LOCK)v37;
            *(_QWORD *)(v38 + 8) = v5;
            *v37 = v5;
            v5 = 0LL;
            KxReleaseSpinLock((volatile signed __int64 *)a1 + 3);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            goto LABEL_39;
          }
        }
LABEL_43:
        __fastfail(3u);
      }
    }
  }
  DeviceSvmCapabilities = -1073741670;
  if ( HalpHvIommu )
  {
    IommupHvUnmapDevice(BugCheckParameter2);
  }
  else
  {
    guard_dispatch_icall_no_overrides(*((_QWORD *)v7 + 2), *(_QWORD *)(a2 + 40), 0LL);
  }
  if ( v16 )
  {
    *(_QWORD *)(a2 + 96) = 0LL;
    v16[9] = 0LL;
    if ( !HalpHvIommu && (*(_DWORD *)(a2 + 56))-- == 1 )
    {
      *(_DWORD *)(a2 + 60) = 0;
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 64));
      _InterlockedExchange64((volatile __int64 *)(a2 + 64), 1LL);
    }
    HalpMmAllocCtxFree(v26, (__int64)v16);
LABEL_39:
    if ( v6 )
    {
      HalpMmAllocCtxFree(v26, (__int64)v6);
    }
  }
  if ( v5 )
  {
    HalpMmAllocCtxFree(v26, (__int64)v5);
  }
  return DeviceSvmCapabilities;
}
