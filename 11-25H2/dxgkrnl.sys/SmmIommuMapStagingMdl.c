/*
 * XREFs of SmmIommuMapStagingMdl
 * Callers:
 *     SmmIommuMapReferenced
 * Callees:
 *     SmmIommuMapIdentityRange
 *     SmmIoMmuReferenceMdl
 *     SmmIoMmuUnmapStagingMdl
 */

__int64 __fastcall SmmIommuMapStagingMdl(__int64 a1, unsigned int *a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v6; // r14d
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx

  v2 = a2 + 6;
  v3 = 0;
  while ( 1 )
  {
    v6 = SmmIoMmuReferenceMdl(a1 + 64, (__int64)a2, 1);
    if ( v6 < 0 )
    {
      break;
    }
    v7 = a2[7];
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 176);
      v9 = v7 << 12;
      *(_QWORD *)v8 = 0LL;
      *(_WORD *)(v8 + 10) = 0;
      *(_QWORD *)(v8 + 32) = 0LL;
      *(_QWORD *)(v8 + 40) = (unsigned int)v9;
      *(_WORD *)(v8 + 8) = 8 * (((unsigned int)v9 >> 12) + 6);
      v6 = SmmIommuMapIdentityRange(*(_QWORD *)(a1 + 48), v9, *(_QWORD *)(a1 + 176));
      if ( v6 < 0 )
      {
        break;
      }
      v3 = *v2;
    }
    if ( *v2 == a2[4] )
    {
      return (unsigned int)v6;
    }
  }
  if ( v3 )
  {
    a2[4] = v3;
    *v2 = 0;
    SmmIoMmuUnmapStagingMdl(a1, a2);
  }
  return (unsigned int)v6;
}
