/*
 * XREFs of IommuDisableDevicePasid
 * Callers:
 *     IommupDeviceDisableSvm
 *     IommupDeviceEnableSvm
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxFree
 *     IommuHvSetAddressSpace
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDisableDevicePasid(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbp
  __int64 v4; // r12
  __int64 v5; // r15
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v7; // rbx
  _QWORD *i; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  _QWORD *j; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  bool v14; // zf
  unsigned int v15; // ebp
  ULONG_PTR v16; // r14
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  _QWORD *v22; // rax
  KSPIN_LOCK *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int8 v30; // [rsp+30h] [rbp-58h]
  bool v33; // [rsp+A0h] [rbp+18h]
  KIRQL NewIrql; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 96);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v33 = *(_DWORD *)(a2 + 392) == 1;
  v5 = *(_QWORD *)(v2 + 24);
  NewIrql = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  CurrentIrql = KeGetCurrentIrql();
  v30 = CurrentIrql;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(v4 + 24));
  v7 = 0LL;
  for ( i = *(_QWORD **)(v4 + 40); i != (_QWORD *)(v4 + 40); i = (_QWORD *)*i )
  {
    v7 = i;
    if ( i[2] == v5 )
    {
      break;
    }
  }
  v9 = v7 + 3;
  v10 = 0LL;
  for ( j = (_QWORD *)v7[3]; j != v9; j = (_QWORD *)*j )
  {
    v10 = j;
    if ( j[5] == v2 )
    {
      break;
    }
  }
  v12 = *v10;
  if ( *(_QWORD **)(*v10 + 8LL) != v10 )
  {
    goto LABEL_44;
  }
  v13 = (_QWORD *)v10[1];
  if ( (_QWORD *)*v13 != v10 )
  {
    goto LABEL_44;
  }
  v14 = HalpHvIommu == 0;
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  if ( !v14 )
  {
    v15 = *(_DWORD *)(v4 + 16);
    v16 = *(_QWORD *)(v2 + 40);
    if ( (unsigned int)guard_dispatch_icall_no_overrides(v16, v15) == 3473497 )
    {
      KeBugCheckEx(0x159u, 0x3001uLL, v16, v15, 0LL);
    }
    v3 = a2;
    CurrentIrql = v30;
  }
  if ( (_QWORD *)*v9 != v9 )
  {
    v7 = 0LL;
    goto LABEL_24;
  }
  if ( !HalpHvIommu )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 16), *(_QWORD *)(v3 + 40), *(unsigned int *)(v4 + 16), 0LL, 0LL);
  }
  v17 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v18 = (_QWORD *)v7[1], (_QWORD *)*v18 != v7) )
  {
LABEL_44:
    __fastfail(3u);
  }
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
LABEL_24:
  if ( HalpHvIommu && *(_QWORD *)(v4 + 40) == v4 + 40 )
  {
    IommuHvSetAddressSpace(a1, 0LL);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(v2 + 16));
  --*(_DWORD *)(v2 + 36);
  v21 = v10[2];
  if ( *(_QWORD **)(v21 + 8) != v10 + 2 )
  {
    goto LABEL_44;
  }
  v22 = (_QWORD *)v10[3];
  if ( (_QWORD *)*v22 != v10 + 2 )
  {
    goto LABEL_44;
  }
  *v22 = v21;
  *(_QWORD *)(v21 + 8) = v22;
  if ( !*(_DWORD *)(v2 + 36) && !HalpHvIommu )
  {
    LOBYTE(v19) = 1;
    LOBYTE(v20) = v33;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 16), *(_QWORD *)(v3 + 40), v19, v20);
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v2 + 16));
  KxReleaseSpinLock((volatile signed __int64 *)(v4 + 24));
  v23 = (KSPIN_LOCK *)(v5 + 400);
  if ( HalpHvIommu )
  {
    v23 = (KSPIN_LOCK *)(v5 + 32);
  }
  KxAcquireSpinLock(v23);
  v24 = v2 + 88;
  v25 = 512LL;
  do
  {
    v26 = *(_DWORD *)(v24 + 4);
    if ( (v26 & 1) != 0 && ((v26 >> 1) & 0xFFFFF) == *(_DWORD *)(v4 + 16) )
    {
      *(_QWORD *)v24 = 0LL;
    }
    v24 += 8LL;
    --v25;
  }
  while ( v25 );
  KxReleaseSpinLock((volatile signed __int64 *)v23);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  HalpMmAllocCtxFree(v27, (__int64)v10);
  KeReleaseSpinLock(&IommupPasidTableLock, NewIrql);
  if ( v7 )
  {
    HalpMmAllocCtxFree(v28, (__int64)v7);
  }
  return 0LL;
}
