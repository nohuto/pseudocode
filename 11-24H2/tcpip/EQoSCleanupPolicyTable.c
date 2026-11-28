/*
 * XREFs of EQoSCleanupPolicyTable @ 0x140128B20
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14016CA2C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CD70 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x14016E5FC (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpCleanupUrlSection @ 0x14016E634 (EQoSpCleanupUrlSection.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E878 (EQoSpDeleteNetPolicyBlock.c)
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P)
{
  _QWORD **v2; // rcx
  PVOID *v3; // rax
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx

  v2 = (_QWORD **)*P;
  if ( v2[1] != P || (v3 = (PVOID *)P[1], *v3 != P) )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  v5 = (_QWORD *)P[5];
  while ( v5 != P + 5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    EQoSpDeleteNetPolicyBlock(v6);
  }
  v4 = (void *)P[7];
  if ( v4 )
    EQoSpCleanupUrlSection(v4);
  ExFreePoolWithTag(P, 0x74505145u);
}
