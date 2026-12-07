/*
 * XREFs of ?AllocateHandleTableEntry@CInteraction@@CAJPEAV1@PEAI@Z
 * Callers:
 *     ??0CInteraction@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     ?GetEntry@CInteraction@@CAPEAUHANDLE_ENTRY@1@I@Z
 *     ?GetNewEntry@HANDLE_TABLE@@QEAAJKPEAI@Z
 */

__int64 __fastcall CInteraction::AllocateHandleTableEntry(struct CInteraction *a1, unsigned int *a2)
{
  __int64 v4; // rdx
  HANDLE_TABLE *v5; // rcx
  int NewEntry; // edi

  *a2 = 0;
  AcquireSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  NewEntry = HANDLE_TABLE::GetNewEntry(v5, v4, a2);
  if ( NewEntry >= 0 )
  {
    *((_QWORD *)CInteraction::GetEntry(*a2) + 1) = a1;
  }
  ReleaseSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  return (unsigned int)NewEntry;
}
