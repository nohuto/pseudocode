/*
 * XREFs of MiTrimPteWorker
 * Callers:
 *     MiTrimWorkingSetVpabCallback
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiAcquirePrcbAgeTrimLists
 *     MiInsertTbFlushEntry
 *     MiTrimThisWsle
 *     MiTrimWorkingSetBuildup
 */

__int64 __fastcall MiTrimPteWorker(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        unsigned int *a7)
{
  __int64 v7; // rbp
  unsigned int v11; // esi
  __int64 v13; // rdi
  __int64 v14; // rax

  v7 = *(_QWORD *)(a1 + 32);
  v11 = 0;
  if ( !(unsigned int)MiTrimThisWsle(v7, a3, a4, (int *)a5, a6, a7) )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(a5 + 72);
  if ( !v13 )
  {
    MiAcquirePrcbAgeTrimLists(v7, (__int64 **)(a5 + 64));
    v13 = *(_QWORD *)(a5 + 72);
  }
  MiInsertTbFlushEntry(v13, a3, 1LL, 0);
  if ( (*(_DWORD *)a5 & 0x100) != 0 )
  {
    MI_WSLE_LOG_ACCESS(v7, a2);
  }
  v14 = *(_QWORD *)(a5 + 16) + 1LL;
  *(_QWORD *)(a5 + 16) = v14;
  if ( v14 != *(_QWORD *)(a5 + 8) && *(_DWORD *)(v13 + 28) != *(_DWORD *)(v13 + 12) )
  {
    return 0LL;
  }
  MiTrimWorkingSetBuildup(a1, a5);
  LOBYTE(v11) = *(_QWORD *)(a5 + 16) == *(_QWORD *)(a5 + 8);
  return v11;
}
