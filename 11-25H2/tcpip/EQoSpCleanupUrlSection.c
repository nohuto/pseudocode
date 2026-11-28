/*
 * XREFs of EQoSpCleanupUrlSection @ 0x14016E424
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x140128DC0 (EQoSCleanupPolicyTable.c)
 *     EQoSpTrimUserPolicyList @ 0x1401336D8 (EQoSpTrimUserPolicyList.c)
 *     EQoSpMergePolicyTableList @ 0x140133F00 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x14016D934 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSCleanupQoSProfile @ 0x140172D9C (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlSection(_QWORD *P, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rsi
  void *v6; // rcx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rdx
  volatile signed __int32 **v9; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
  {
    v5 = 12 * i;
    v6 = (void *)P[12 * i + 2];
    if ( v6 )
      ExFreePoolWithTag(v6, 0x72555145u);
    EQoSPolicyFreeCookedUrl((__int64)&P[v5 + 3]);
    v7 = (volatile signed __int32 *)P[v5 + 12];
    if ( v7 )
    {
      v8 = *(_QWORD *)v7;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7
        || (v9 = (volatile signed __int32 **)*((_QWORD *)v7 + 1), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = (volatile signed __int32 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement(v7 + 8) == 1 )
        EQoSCleanupQoSProfile((PVOID)v7);
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(P, 0x70555145u);
}
