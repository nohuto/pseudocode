/*
 * XREFs of ??$MakeSizedPoolPtr@VRegistryKnobCollection@@@@YA?AV?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@K_K@Z
 * Callers:
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??$?0$00X@?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@QEAA@$$T@Z
 */

_QWORD *__fastcall MakeSizedPoolPtr<RegistryKnobCollection>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  char *Pool2; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'bkDN');
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 72) = 0LL;
    *((_QWORD *)Pool2 + 11) = 0LL;
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_QWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 8) = 0LL;
    *(_QWORD *)Pool2 = &RegistryKnobCollection::`vftable';
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      a1,
      (__int64)Pool2);
  }
  else
  {
    wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(a1);
  }
  return a1;
}
