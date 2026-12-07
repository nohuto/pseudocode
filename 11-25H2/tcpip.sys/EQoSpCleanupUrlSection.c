/*
 * XREFs of EQoSpCleanupUrlSection
 * Callers:
 *     EQoSCleanupPolicyTable
 *     EQoSpMergePolicyTableList
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSCleanupQoSProfile
 *     EQoSPolicyFreeCookedUrl
 */

void __fastcall EQoSpCleanupUrlSection(_QWORD *P, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rsi
  void *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
  {
    v5 = 12 * i;
    v6 = (void *)P[12 * i + 2];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'rUQE');
    }
    EQoSPolicyFreeCookedUrl((__int64)&P[v5 + 3]);
    v7 = (_QWORD *)P[v5 + 12];
    if ( v7 )
    {
      v8 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (__int64 *)v7[1], (_QWORD *)*v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement((volatile signed __int32 *)v7 + 8) == 1 )
      {
        EQoSCleanupQoSProfile((void **)v7, v8);
      }
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(P, 'pUQE');
}
