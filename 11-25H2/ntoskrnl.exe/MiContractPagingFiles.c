/*
 * XREFs of MiContractPagingFiles
 * Callers:
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiOkToShrinkPageFiles
 *     MiQueuePageFileExtension
 *     MiReleaseSpinLockExclusive
 */

char __fastcall MiContractPagingFiles(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // edx
  __int64 v5; // r9
  _DWORD *v6; // r10
  KIRQL v7; // dl

  LOBYTE(v2) = MiOkToShrinkPageFiles(*(_QWORD *)(a1 + 19264), *(_QWORD *)(a1 + 19608));
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 18520);
    v4 = 0;
    if ( v3 )
    {
      v5 = a1 + 18528;
      do
      {
        v6 = *(_DWORD **)v5;
        if ( (*(_BYTE *)(*(_QWORD *)v5 + 172LL) & 0x50) == 0 )
        {
          v2 = v6[2];
          if ( *v6 != v2 )
          {
            v2 = v6[3];
            if ( v2 > 0x4000 )
            {
              break;
            }
          }
        }
        ++v4;
        v5 += 8LL;
      }
      while ( v4 < v3 );
    }
    if ( v4 != v3 )
    {
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
      if ( *(_QWORD *)(a1 + 600) == -1LL )
      {
        LOBYTE(v2) = MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v7);
      }
      else
      {
        *(_QWORD *)(a1 + 568) = 0LL;
        *(_BYTE *)(a1 + 647) |= 0x10u;
        *(_QWORD *)(a1 + 600) = -1LL;
        *(_QWORD *)(a1 + 592) = a1;
        LOBYTE(v2) = MiQueuePageFileExtension(a1 + 568, v7);
      }
    }
  }
  return v2;
}
