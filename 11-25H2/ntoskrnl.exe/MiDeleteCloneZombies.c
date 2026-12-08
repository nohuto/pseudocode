/*
 * XREFs of MiDeleteCloneZombies
 * Callers:
 *     MiCloneVads
 *     MiDeleteInsertedCloneVads
 *     MiInsertClone
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteDeferredCloneDescriptors
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteCloneZombies(__int64 a1, int a2)
{
  _MMSUPPORT_FULL *v3; // rsi
  unsigned __int8 v4; // bl
  _SLIST_ENTRY *v5; // rdi
  _SLIST_ENTRY *Next; // rbx

  if ( *(_WORD *)(*(_QWORD *)(a1 + 1040) + 1072LL) )
  {
    v3 = (_MMSUPPORT_FULL *)(a1 + 1024);
    if ( a2 )
    {
      v4 = 17;
    }
    else
    {
      v4 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)(a1 + 1024));
    }
    v5 = MiDeleteDeferredCloneDescriptors(a1);
    if ( v4 != 17 )
    {
      MiUnlockWorkingSetExclusive(v3, v4);
    }
    if ( v5 )
    {
      do
      {
        Next = v5->Next;
        ExFreePoolWithTag(v5, 0);
        v5 = Next;
      }
      while ( Next );
    }
  }
}
