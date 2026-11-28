/*
 * XREFs of NtfsFindExistingLcb @ 0x14001EDF0
 * Callers:
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 * Callees:
 *     memcmp @ 0x14005B460 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // r14
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax

  v6 = (_QWORD *)(a3 + 48);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( (_QWORD *)*v6 == v6 )
      break;
    v11 = (_QWORD *)*v6;
    do
    {
      v12 = v11;
      if ( v10 )
      {
        v12 = (_QWORD *)v10[7];
        if ( v12 == v6 )
          goto LABEL_15;
        v11 = (_QWORD *)*v6;
      }
      v10 = v12 - 7;
    }
    while ( (*((_DWORD *)v12 - 13) & 2) != 0 );
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( !v10 )
      return 0LL;
    v13 = v10[3];
    if ( v13
      && a2 == *(_QWORD *)(v13 + 184)
      && (*((_DWORD *)v10 + 1) & 2) == 0
      && *(_WORD *)a4 == *((_WORD *)v10 + 36)
      && (a6 || a5 == *(_BYTE *)(v10[24] + 65LL))
      && !memcmp(a4[1], (const void *)v10[10], *(unsigned __int16 *)a4) )
    {
      return v10;
    }
  }
LABEL_15:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  return 0LL;
}
