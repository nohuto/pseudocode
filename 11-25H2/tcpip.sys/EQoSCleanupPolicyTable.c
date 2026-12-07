/*
 * XREFs of EQoSCleanupPolicyTable
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSpCleanupUrlSection
 *     EQoSpDeleteNetPolicyBlock
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P, _DWORD *a2)
{
  _QWORD **v4; // rcx
  PVOID *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx

  v4 = (_QWORD **)*P;
  if ( v4[1] != P || (v5 = (PVOID *)P[1], *v5 != P) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  v7 = (_QWORD *)P[5];
  while ( v7 != P + 5 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    EQoSpDeleteNetPolicyBlock(v8, a2);
  }
  v6 = (_QWORD *)P[7];
  if ( v6 )
  {
    EQoSpCleanupUrlSection(v6, (__int64)a2);
  }
  ExFreePoolWithTag(P, 'tPQE');
}
