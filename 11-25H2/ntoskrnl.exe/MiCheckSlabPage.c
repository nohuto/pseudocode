/*
 * XREFs of MiCheckSlabPage
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiMakeDriverPagesPrivate
 *     MiProtectDriverSectionPte
 *     MiWalkEntireImage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     MiPageToNode
 *     MiReleaseSpinLockShared
 */

__int64 __fastcall MiCheckSlabPage(__int64 a1, int a2, char a3)
{
  __int64 v4; // rbx
  ULONG_PTR v5; // rbp
  __int64 v6; // r14
  LONG *v7; // rcx
  KIRQL v8; // si
  unsigned __int64 v9; // rbx
  unsigned int v10; // edi
  unsigned __int64 v11; // rcx

  v4 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  v6 = 232LL * a2 + 57216LL * (unsigned int)MiPageToNode(v5) + *(_QWORD *)(v4 + 16) + 15696LL;
  v7 = (LONG *)(v6 + 16);
  if ( (a3 & 4) != 0 )
  {
    v8 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v7);
  }
  else
  {
    v8 = ExAcquireSpinLockShared(v7);
  }
  v9 = *(_QWORD *)v6;
  v10 = 0;
  if ( (*(_BYTE *)(v6 + 8) & 1) != 0 && v9 )
  {
    v9 ^= v6;
  }
  while ( v9 )
  {
    if ( v5 > *(_QWORD *)(v9 + 48) )
    {
      v11 = *(_QWORD *)(v9 + 8);
    }
    else
    {
      if ( v5 >= *(_QWORD *)(v9 + 40) )
      {
        break;
      }
      v11 = *(_QWORD *)v9;
    }
    if ( (*(_BYTE *)(v6 + 8) & 1) != 0 && v11 )
    {
      v9 ^= v11;
    }
    else
    {
      v9 = v11;
    }
  }
  MiReleaseSpinLockShared((volatile signed __int32 *)(v6 + 16), v8);
  LOBYTE(v10) = v9 != 0;
  return v10;
}
