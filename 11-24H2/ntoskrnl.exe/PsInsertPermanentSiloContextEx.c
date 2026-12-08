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

__int64 __fastcall PsInsertPermanentSiloContextEx(PESILO a1, unsigned int a2, __int64 a3, int a4)
{
  struct _PSP_STORAGE *Storage; // rbp
  __int64 v8; // r8
  char v9; // r9
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int inserted; // esi
  PESILO *v13; // rax

  if ( (a4 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  Storage = (struct _PSP_STORAGE *)qword_140FD0E30;
  if ( a1 )
  {
    Storage = a1->Storage;
  }
  if ( PspIsSiloContext(a3) )
  {
    v13 = (*(_BYTE *)(v8 - 48 + 26) & 0x40) != 0
        ? (PESILO *)(*(_QWORD *)(v8 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v8 - 48 + 26) & 0x7F]) + 32LL)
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
    PspLockJobShared(a1, CurrentThread);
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
  inserted = PspStorageInsertObject((__int64)Storage, a2, 1, a3);
LABEL_8:
  if ( CurrentThread )
  {
    PspUnlockJob((__int64)a1, CurrentThread);
  }
  return inserted;
}
