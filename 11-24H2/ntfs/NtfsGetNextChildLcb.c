/*
 * XREFs of NtfsGetNextChildLcb @ 0x140033CC4
 * Callers:
 *     NtfsHasSubdirectory @ 0x1400D2BC8 (NtfsHasSubdirectory.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildLcb(__int64 a1, _WORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rdx
  _QWORD *v5; // r8
  int v6; // eax

  if ( a2 && (*a2 == 1797 || *a2 == 1798) )
    return 0LL;
  v3 = a2 + 320;
  if ( (_QWORD *)*v3 == v3 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v5 = (_QWORD *)a3[1];
      if ( v5 == v3 )
        return 0LL;
    }
    else
    {
      v5 = (_QWORD *)*v3;
    }
    v6 = *((_DWORD *)v5 - 1);
    a3 = v5 - 1;
  }
  while ( (v6 & 2) != 0 );
  return a3;
}
