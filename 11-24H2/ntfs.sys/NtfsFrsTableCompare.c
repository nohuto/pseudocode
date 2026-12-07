/*
 * XREFs of NtfsFrsTableCompare
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFrsTableCompare(_RTL_AVL_TABLE *Table, _DWORD *FirstStruct, _DWORD *SecondStruct)
{
  if ( *FirstStruct == *SecondStruct )
  {
    return 2LL;
  }
  else
  {
    return *FirstStruct > *SecondStruct;
  }
}
