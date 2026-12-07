/*
 * XREFs of NdisAllocateRWLock
 * Callers:
 *     ?EthCreateFilter@@YAEIPEBEPEAPEAU_X_FILTER@@@Z
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??$?0$00X@?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@QEAA@$$T@Z
 *     ?ndisInitializeRWLock@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 */

PNDIS_RW_LOCK_EX __stdcall NdisAllocateRWLock(NDIS_HANDLE NdisHandle)
{
  _OWORD *Pool2; // rax
  _NDIS_RW_LOCK_EX *v3; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wrDN');
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      &P,
      (__int64)Pool2);
  }
  else
  {
    wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(&P);
  }
  v3 = (_NDIS_RW_LOCK_EX *)P;
  if ( P )
  {
    *(_DWORD *)P = 827086674;
    if ( ndisInitializeRWLock(v3, NdisHandle) )
    {
      return v3;
    }
    ExFreePoolWithTag(v3, 0);
  }
  return 0LL;
}
