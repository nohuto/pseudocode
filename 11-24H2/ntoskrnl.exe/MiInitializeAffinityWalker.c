/*
 * XREFs of MiInitializeAffinityWalker
 * Callers:
 *     MiInitializeZeroGroup
 * Callees:
 *     MiInitializeDpcGroupAffinity
 *     MiObtainParkedCoreMasks
 */

void __fastcall MiInitializeAffinityWalker(__int64 a1, _DWORD *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // r14
  void **v6; // rbp
  char v7; // al
  unsigned int v8; // edi
  _OWORD *v9; // r13
  __int64 v10; // r15
  int v11; // r12d
  int i; // r9d

  v4 = a2;
  v6 = *(void ***)(384LL * a3 + qword_140E2DC78 + 376);
  if ( (*((_DWORD *)v6 + 9) & 1) == 0 || *a2 )
  {
    v7 = 0;
  }
  else
  {
    v6 = &qword_140E2DC58;
    v7 = 1;
  }
  *(_BYTE *)(a1 + 8) = v7;
  MiObtainParkedCoreMasks((_OWORD *)(a1 + 16), 0);
  v8 = *(_DWORD *)(a1 + 4);
  v9 = (_OWORD *)(a1 + 376);
  v10 = a1 + 288;
  v11 = 0;
  for ( i = 0; i < 3; ++i )
  {
    if ( *v4 )
    {
      if ( !v11 )
      {
        *(_DWORD *)(a1 + 12) = i;
        v11 = 1;
      }
      *(_DWORD *)(v10 + 20) = *((_DWORD *)v6 + 2);
      *(_DWORD *)(v10 - 8) = *v4;
      *(_DWORD *)v10 = v8;
      *(_QWORD *)(v10 + 8) = v9;
      MiInitializeDpcGroupAffinity(v9, (__int64)*v6, v8, i);
      v9 += v8;
    }
    v10 += 32LL;
    ++v4;
  }
  *(_DWORD *)a1 = a3;
  *(_DWORD *)(a1 + 4) = a4;
}
