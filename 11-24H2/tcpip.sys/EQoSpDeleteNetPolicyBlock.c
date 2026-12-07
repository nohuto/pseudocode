/*
 * XREFs of EQoSpDeleteNetPolicyBlock
 * Callers:
 *     EQoSCleanupPolicyTable
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSpCleanupNetPolicyBlocks
 *     EQoSpMergePolicyTableNetPolicies
 * Callees:
 *     EQoSCleanupQoSProfile
 *     EQoSDereferenceAppName
 *     EQoSDereferencePolicyOwner
 */

void __fastcall EQoSpDeleteNetPolicyBlock(_QWORD *P, _DWORD *a2)
{
  _QWORD **v4; // rcx
  PVOID *v5; // rax
  __int64 i; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rax

  v4 = (_QWORD **)*P;
  if ( v4[1] != P || (v5 = (PVOID *)P[1], *v5 != P) )
  {
LABEL_16:
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  EQoSDereferencePolicyOwner(P[2]);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 8); i = (unsigned int)(i + 1) )
  {
    v7 = P[18 * i + 21];
    if ( v7 )
    {
      EQoSDereferenceAppName(v7);
    }
    v8 = P[18 * i + 22];
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 48) != -1 || *(_QWORD *)(v8 + 56) != -1LL )
      {
        --*a2;
      }
      v9 = *(_QWORD *)v8;
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
      {
        goto LABEL_16;
      }
      v10 = *(__int64 **)(v8 + 8);
      if ( *v10 != v8 )
      {
        goto LABEL_16;
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 32)) == 1 )
      {
        EQoSCleanupQoSProfile((void **)v8, v9);
      }
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(P, 'nPQE');
}
