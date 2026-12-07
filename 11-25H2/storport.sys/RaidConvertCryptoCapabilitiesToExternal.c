/*
 * XREFs of RaidConvertCryptoCapabilitiesToExternal
 * Callers:
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidUnitGetCryptoProperty
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidConvertCryptoCapabilitiesToExternal(__int64 a1, _QWORD *a2, unsigned __int16 *a3, int a4)
{
  __int64 v5; // r10
  unsigned int v6; // r11d
  unsigned int v7; // ecx
  int v9; // eax
  unsigned int v10; // r9d
  __int64 i; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx

  v5 = *(_QWORD *)(a1 + 24);
  v6 = 32 * (a3[1] + 1);
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
  if ( v7 < 8 )
  {
    return 3221225507LL;
  }
  *(_DWORD *)v5 = 1;
  *(_DWORD *)(v5 + 4) = v6;
  if ( v7 >= v6 )
  {
    *(_DWORD *)(v5 + 8) = *a3;
    v9 = a3[1];
    *(_DWORD *)(v5 + 24) = a4;
    v10 = 0;
    *(_DWORD *)(v5 + 12) = v9;
    *(_DWORD *)(v5 + 16) = 32;
    *(_DWORD *)(v5 + 20) = 32;
    *(_BYTE *)(v5 + 28) = *((_BYTE *)a3 + 20);
    *(_BYTE *)(v5 + 29) = *((_BYTE *)a3 + 4);
    for ( i = v5 + 32; v10 < a3[1]; *(_BYTE *)(v12 + 28) = a3[4 * v13 + 21] )
    {
      v12 = i + 32LL * v10;
      v13 = 2LL * v10++;
      *(_DWORD *)v12 = 1;
      *(_DWORD *)(v12 + 4) = 32;
      *(_DWORD *)(v12 + 8) = a3[4 * v13 + 14];
      *(_DWORD *)(v12 + 12) = *(_DWORD *)&a3[4 * v13 + 16];
      *(_DWORD *)(v12 + 16) = *(_DWORD *)&a3[4 * v13 + 18];
      *(_DWORD *)(v12 + 20) = a3[4 * v13 + 15];
      *(_WORD *)(v12 + 24) = a3[4 * v13 + 20];
      *(_WORD *)(v12 + 26) = 0;
    }
    *a2 = v6;
  }
  else
  {
    *a2 = 8LL;
  }
  return 0LL;
}
