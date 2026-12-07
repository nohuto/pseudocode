/*
 * XREFs of IppCompareRoutineAvl
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

__int64 __fastcall IppCompareRoutineAvl(_RTL_AVL_TABLE *Table, char *FirstStruct, char *SecondStruct)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = memcmp(
         &FirstStruct[SLODWORD(Table->AllocateRoutine)],
         &SecondStruct[SLODWORD(Table->AllocateRoutine)],
         LODWORD(Table->FreeRoutine));
  result = 0LL;
  if ( v3 >= 0 )
  {
    LOBYTE(result) = v3 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
