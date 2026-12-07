/*
 * XREFs of ExpOwnerEntryToThread
 * Callers:
 *     ExDeleteResourceLite
 *     ExQuerySystemLockInformation
 *     ExReinitializeResourceLite
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExpOwnerEntryToThread(_DWORD *a1)
{
  unsigned __int64 result; // rax

  if ( (a1[2] & 2) != 0 )
  {
    return *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  result = 0LL;
  if ( (*(_QWORD *)a1 & 3) == 0 )
  {
    return *(_QWORD *)a1;
  }
  return result;
}
