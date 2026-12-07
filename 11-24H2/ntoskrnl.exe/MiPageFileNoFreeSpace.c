/*
 * XREFs of MiPageFileNoFreeSpace
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCauseOverCommitPopup
 *     MiFreeModifiedReservations
 *     MiIssuePageExtendRequest
 *     MiMakePagefileWriterEntryAvailable
 *     MiReleaseSpinLockExclusive
 *     MiStoreExtendVirtualPagefile
 */

__int64 __fastcall MiPageFileNoFreeSpace(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rsi
  int v7; // r14d
  KIRQL v8; // dl
  unsigned __int128 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdi

  v2 = *(_QWORD *)(a1 + 216);
  v4 = 1LL;
  MiFreeModifiedReservations(a1, 1);
  v6 = 0LL;
  v7 = 0;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  if ( *(_DWORD *)(a1 + 12) )
  {
    MiMakePagefileWriterEntryAvailable(a2);
  }
  else
  {
    *(_BYTE *)(a1 + 174) |= 1u;
    v7 = 1;
  }
  *(_QWORD *)&v9 = MiReleaseSpinLockExclusive((_DWORD *)(a1 + 200), v8);
  if ( !v7 )
  {
    return v9;
  }
  *a2 = 2575857425LL;
  v10 = *(_QWORD *)(v2 + 19608);
  v11 = *(_QWORD *)(v2 + 16840);
  *(_QWORD *)&v9 = *(unsigned __int16 *)(a1 + 172);
  if ( (v9 & 0x10) != 0 )
  {
    return v9;
  }
  if ( (v9 & 0x40) != 0 )
  {
    *(_QWORD *)&v9 = MiStoreExtendVirtualPagefile(v2, (int *)a1, v10, v11);
    return v9;
  }
  v12 = *(_QWORD *)(v2 + 19608);
  if ( *(_QWORD *)(v2 + 19264) <= v10 )
  {
    v12 = *(_QWORD *)(v2 + 19264);
  }
  v9 = v10 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
  if ( v12 > (*((_QWORD *)&v9 + 1) & 0xFFFFFFFFFFFFFFF8uLL) && v10 < v11 )
  {
    MiCauseOverCommitPopup(v2);
LABEL_22:
    *(_QWORD *)&v9 = *(_QWORD *)(v2 + 16840);
    if ( *(_QWORD *)(v2 + 19608) < (unsigned __int64)v9 )
    {
      *(_QWORD *)&v9 = MiIssuePageExtendRequest(v2, v4, 6, 0);
    }
    return v9;
  }
  if ( *(_QWORD *)(v2 + 19616) >= 0x1000uLL )
  {
    v13 = *(_DWORD *)(v2 + 18520);
    v14 = 0;
    if ( v13 )
    {
      *((_QWORD *)&v9 + 1) = v2 + 18528;
      do
      {
        if ( (*(_BYTE *)(**((_QWORD **)&v9 + 1) + 172LL) & 0x50) == 0 )
        {
          *(_QWORD *)&v9 = v6 + *(unsigned int *)(**((_QWORD **)&v9 + 1) + 12LL);
          if ( (unsigned __int64)v9 < v6 )
          {
            break;
          }
          v6 += *(unsigned int *)(**((_QWORD **)&v9 + 1) + 12LL);
        }
        ++v14;
        *((_QWORD *)&v9 + 1) += 8LL;
      }
      while ( v14 < v13 );
    }
    v15 = *(_QWORD *)(v2 + 19616);
    if ( v15 > v6 )
    {
      v4 = v15 - v6;
      if ( v4 )
      {
        goto LABEL_22;
      }
    }
  }
  return v9;
}
