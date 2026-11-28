/*
 * XREFs of EQoSCleanupQoSProfile @ 0x140172D9C
 * Callers:
 *     EQoSDereferenceQoSProfile @ 0x1400A7430 (EQoSDereferenceQoSProfile.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CB60 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupUrlSection @ 0x14016E424 (EQoSpCleanupUrlSection.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E668 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSDissociateQoSProfile @ 0x140172FC4 (EQoSDissociateQoSProfile.c)
 * Callees:
 *     EQoSpDereferenceFlowUnit @ 0x140121F38 (EQoSpDereferenceFlowUnit.c)
 */

void __fastcall EQoSCleanupQoSProfile(void **P)
{
  void **v2; // rbx
  void ***v3; // rcx
  void **v4; // rax

  v2 = P + 11;
  while ( 1 )
  {
    v3 = (void ***)*v2;
    if ( *v2 == v2 )
      break;
    if ( v3[1] != v2 || (v4 = *v3, (*v3)[1] != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = v2;
    *((_DWORD *)v3 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v3);
  }
  ExFreePoolWithTag(P, 0x70505145u);
}
