/*
 * XREFs of EtwpCovSampProcessRemoveModule
 * Callers:
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampProcessAddModule
 * Callees:
 *     EtwpCovSampModuleDereference
 *     EtwpCovSampProcessUpperBoundModule
 *     memmove
 */

__int64 __fastcall EtwpCovSampProcessRemoveModule(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int64 v7; // rbp
  _QWORD *v8; // r9
  __int64 v9; // rdx
  __int64 v11; // r9
  unsigned int v12; // edx

  v6 = EtwpCovSampProcessUpperBoundModule((_KAFFINITY_EX *)a1, a2);
  if ( v6 < *(_DWORD *)(a1 + 32) )
  {
    v7 = a2 + a3;
    do
    {
      v8 = (_QWORD *)(16LL * v6 + *(_QWORD *)(a1 + 24));
      v9 = v8[1];
      if ( *v8 - *(_QWORD *)(v9 + 40) >= v7 )
      {
        break;
      }
      EtwpCovSampModuleDereference(*(_QWORD *)a1, v9);
      v12 = *(_DWORD *)(a1 + 32);
      if ( v12 > v6 + 1 )
      {
        memmove((void *)v11, (const void *)(v11 + 16), 16LL * (v12 - v6 - 1));
      }
      --*(_DWORD *)(a1 + 32);
    }
    while ( v6 < *(_DWORD *)(a1 + 32) );
  }
  return v6;
}
