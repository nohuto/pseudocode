/*
 * XREFs of ExpOwnerEntryToThread
 * Callers:
 *     ExDeleteResourceLite
 *     ExQuerySystemLockInformation
 *     ExReinitializeResourceLite
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExpOwnerEntryToThread(POWNER_ENTRY a1)
{
  unsigned __int64 result; // rax

  if ( (a1->TableSize & 2) != 0 )
  {
    return a1->OwnerThread & 0xFFFFFFFFFFFFFFFCuLL;
  }
  result = 0LL;
  if ( (a1->OwnerThread & 3) == 0 )
  {
    return a1->OwnerThread;
  }
  return result;
}
