/*
 * XREFs of LfsSetBaseLsnPriv @ 0x1401FA1AC
 * Callers:
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsFindOldestClientLsn @ 0x1401FA21C (LfsFindOldestClientLsn.c)
 *     LfsFindCurrentAvail @ 0x1401FA25C (LfsFindCurrentAvail.c)
 */

__int64 __fastcall LfsSetBaseLsnPriv(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r11
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  _QWORD *v7; // r11
  __int64 result; // rax

  v3 = a1 + 33;
  if ( a3 > a1[33] )
  {
    if ( a3 > *a2 )
      *a2 = a3;
    v4 = a1[26];
    v5 = a1[25];
    *v3 = a3;
    LfsFindOldestClientLsn(v5, v4);
    *(_QWORD *)(v6 + 272) = *v7 << *(_DWORD *)(v6 + 120) >> ((unsigned __int8)*(_DWORD *)(v6 + 120) - 3);
    *(_DWORD *)(v6 + 428) &= ~0x20u;
    return LfsFindCurrentAvail(v6);
  }
  return result;
}
