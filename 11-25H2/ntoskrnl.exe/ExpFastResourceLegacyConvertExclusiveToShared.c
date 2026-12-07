/*
 * XREFs of ExpFastResourceLegacyConvertExclusiveToShared
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExpConvertFastResourceExclusiveToShared
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpFastResourceLegacyConvertExclusiveToShared(_QWORD *BugCheckParameter2, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 *i; // rax
  char v6; // dl
  _OWORD *OwnerEntryForLegacyShim; // rax

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (*BugCheckParameter2 & 1) == 0 || (struct _KTHREAD *)BugCheckParameter2[10] != CurrentThread )
  {
    for ( i = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
          i != &CurrentThread[1].LastXStateSaveDebugInfo;
          i = (unsigned __int64 *)*i )
    {
      v6 = *((_BYTE *)i + 37);
      if ( (v6 & 2) == 0 && (_QWORD *)i[3] == BugCheckParameter2 && (v6 & 1) != 0 )
      {
        goto LABEL_13;
      }
    }
LABEL_10:
    KeBugCheckEx(0xE3u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  i = BugCheckParameter2 + 8;
LABEL_13:
  if ( !i )
  {
    goto LABEL_10;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  if ( (*BugCheckParameter2 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0x16uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL);
  }
  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  return ExpConvertFastResourceExclusiveToShared((__int64)BugCheckParameter2, (unsigned __int64)OwnerEntryForLegacyShim);
}
