/*
 * XREFs of ACPIInternalInterruptPolarityCacheStorePolarity
 * Callers:
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIInternalInterruptPolarityCacheStorePolaritiesFromList
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIInternalInterruptPolarityCacheStorePolarity(__int64 a1, int a2, int a3)
{
  __int64 *v7; // rbx
  KIRQL v8; // r14
  __int64 *i; // rcx
  _DWORD *Pool2; // rax
  unsigned int v11; // ebx
  __int64 **v12; // rcx

  if ( !gAcpiHonorBiosPolarities )
  {
    return 0LL;
  }
  v7 = (__int64 *)(a1 + 712);
  v8 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  for ( i = *(__int64 **)(a1 + 712); i != v7; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) == a2 )
    {
      if ( *((_DWORD *)i + 5) != a3 )
      {
        *((_DWORD *)i + 5) = -1;
      }
      goto LABEL_14;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'CpcA');
  if ( !Pool2 )
  {
    v11 = -1073741670;
    goto LABEL_15;
  }
  Pool2[4] = a2;
  Pool2[5] = a3;
  v12 = *(__int64 ***)(a1 + 720);
  if ( *v12 != v7 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = v7;
  *((_QWORD *)Pool2 + 1) = v12;
  *v12 = (__int64 *)Pool2;
  *(_QWORD *)(a1 + 720) = Pool2;
LABEL_14:
  v11 = 0;
LABEL_15:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v8);
  return v11;
}
