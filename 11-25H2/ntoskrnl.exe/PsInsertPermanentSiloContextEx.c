/*
 * XREFs of PsInsertPermanentSiloContextEx
 * Callers:
 *     CmpAttachContextToSilo
 *     ObCreateSiloRootDirectory
 *     PsInsertPermanentSiloContext
 * Callees:
 *     PspIsSiloContext
 *     PspJobHasChildren
 *     PspLockJobShared
 *     PspStorageInsertObject
 *     PspUnlockJob
 */

__int64 __fastcall PsInsertPermanentSiloContextEx(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v7; // rbp
  __int64 v8; // r8
  char v9; // r9
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int inserted; // esi
  _QWORD *v13; // rax

  if ( (a4 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v7 = qword_140FD0E30;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 1536);
  }
  if ( PspIsSiloContext(a3) )
  {
    v13 = (*(_BYTE *)(v8 - 48 + 26) & 0x40) != 0
        ? (_QWORD *)(*(_QWORD *)(v8 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v8 - 48 + 26) & 0x7F]) + 32LL)
        : 0LL;
    if ( *v13 != a1 )
    {
      return 3221225485LL;
    }
  }
  if ( (v9 & 1) != 0 )
  {
    if ( !a1 )
    {
      return 3221225520LL;
    }
    CurrentThread = KeGetCurrentThread();
    PspLockJobShared(a1, (__int64)CurrentThread);
    if ( PspJobHasChildren(a1) )
    {
      inserted = -1073740529;
      goto LABEL_8;
    }
  }
  else
  {
    CurrentThread = 0LL;
  }
  inserted = PspStorageInsertObject(v7, a2, 1, a3);
LABEL_8:
  if ( CurrentThread )
  {
    PspUnlockJob(a1, (__int64)CurrentThread);
  }
  return inserted;
}
