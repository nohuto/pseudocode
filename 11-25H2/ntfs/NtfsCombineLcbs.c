/*
 * XREFs of NtfsCombineLcbs @ 0x140210BB8
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D2CEC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsLookupLcbByFlags @ 0x140163CF0 (NtfsLookupLcbByFlags.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int **v8; // r14
  unsigned int *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rax
  unsigned int **v13; // rcx
  _QWORD *v14; // r9
  __int16 v15; // r10
  char v16; // cl
  unsigned int **v17; // rcx
  __int64 v18; // rcx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  v8 = (unsigned int **)(a3 + 120);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (unsigned int *)v8 )
      break;
    if ( *((_QWORD *)v9 + 2) )
    {
      v12 = *(_QWORD *)v9;
      if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9 || (v13 = (unsigned int **)*((_QWORD *)v9 + 1), *v13 != v9) )
LABEL_18:
        __fastfail(3u);
      *v13 = (unsigned int *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      *((_QWORD *)v9 + 2) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v17 = *(unsigned int ***)(a2 + 128);
    if ( *v17 != (unsigned int *)(a2 + 120) )
      goto LABEL_18;
    *((_QWORD *)v9 + 1) = v17;
    *(_QWORD *)v9 = a2 + 120;
    *v17 = v9;
    *(_QWORD *)(a2 + 128) = v9;
    *((_QWORD *)v9 + 2) = a2;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    ClearFlagInterlocked(v9 - 13, 0x40000);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  NtfsRemovePrefix(v10, a3);
  if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4968LL, *(unsigned int *)(a3 + 184), a3);
    *(_DWORD *)(a3 + 184) = 0;
    ClearFlagInterlocked((unsigned int *)(a3 + 4), 32);
  }
  *(_DWORD *)(a2 + 32) += *(_DWORD *)(a3 + 32);
  *(_DWORD *)(a2 + 188) += *(_DWORD *)(a3 + 188);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 36) += *(_DWORD *)(a3 + 36);
    *(_DWORD *)(a2 + 40) += *(_DWORD *)(a3 + 40);
    *(_DWORD *)(a2 + 44) += *(_DWORD *)(a3 + 44);
    *(_DWORD *)(a3 + 36) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 44) = 0;
  }
  LODWORD(v11) = *(_DWORD *)(a3 + 4);
  if ( ((unsigned __int8)v11 & 1) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(a3 + 4), 1);
    *(_WORD *)(*(_QWORD *)(a3 + 48) + 188LL) += v15;
    v11 = *(_QWORD **)(a2 + 192);
    v16 = *((_BYTE *)v11 + 65) & 3;
    if ( v16 )
    {
      LOBYTE(v11) = v16 - v15;
      if ( (unsigned __int8)(v16 - v15) <= (unsigned __int8)v15 )
      {
        v11 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (unsigned __int8)v15 + (v16 == (char)v15));
        v14 = v11;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a2 + 4) & (unsigned __int8)v15) == 0 )
      {
        if ( !v14 || (LODWORD(v11) = *((_DWORD *)v14 + 1), ((unsigned __int8)v11 & (unsigned __int8)v15) == 0) )
        {
          v18 = *(_QWORD *)(a2 + 48);
          *(_DWORD *)(v18 + 4) &= ~0x20u;
          LODWORD(v11) = *(_DWORD *)(v18 + 4);
        }
      }
    }
  }
  return (char)v11;
}
