/*
 * XREFs of EQoSpDeleteNetPolicyBlock @ 0x14016E668
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x140128DC0 (EQoSCleanupPolicyTable.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1401372F4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D1C0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x14016E9B4 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x140133468 (EQoSDereferencePolicyOwner.c)
 *     EQoSDereferenceAppName @ 0x14016D448 (EQoSDereferenceAppName.c)
 *     EQoSCleanupQoSProfile @ 0x140172D9C (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpDeleteNetPolicyBlock(PVOID P, _DWORD *a2)
{
  PVOID *v4; // rcx
  PVOID *v5; // rax
  __int64 i; // rdi
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rdx
  volatile signed __int32 **v10; // rax

  v4 = *(PVOID **)P;
  if ( v4[1] != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_16:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  EQoSDereferencePolicyOwner(*((volatile signed __int32 **)P + 2));
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 8); i = (unsigned int)(i + 1) )
  {
    v7 = *((_QWORD *)P + 18 * i + 21);
    if ( v7 )
      EQoSDereferenceAppName(v7);
    v8 = (volatile signed __int32 *)*((_QWORD *)P + 18 * i + 22);
    if ( v8 )
    {
      if ( *((_DWORD *)v8 + 12) != -1 || *((_QWORD *)v8 + 7) != -1LL )
        --*a2;
      v9 = *(_QWORD *)v8;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v8 + 8LL) != v8 )
        goto LABEL_16;
      v10 = (volatile signed __int32 **)*((_QWORD *)v8 + 1);
      if ( *v10 != v8 )
        goto LABEL_16;
      *v10 = (volatile signed __int32 *)v9;
      *(_QWORD *)(v9 + 8) = v10;
      if ( _InterlockedDecrement(v8 + 8) == 1 )
        EQoSCleanupQoSProfile((PVOID)v8);
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(P, 0x6E505145u);
}
