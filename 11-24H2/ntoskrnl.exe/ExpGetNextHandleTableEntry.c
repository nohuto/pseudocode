/*
 * XREFs of ExpGetNextHandleTableEntry
 * Callers:
 *     ExQueryProcessHandleInformation
 * Callees:
 *     ExpLookupHandleTableEntry
 */

__int64 __fastcall ExpGetNextHandleTableEntry(unsigned int *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r9
  __int64 result; // rax
  _QWORD *v6; // r10
  __int64 v7; // r9
  _QWORD *v8; // r10

  v3 = *a3;
  if ( a2 )
  {
    v4 = v3 + 4;
    if ( (v4 ^ *a3) >= 0x400 )
    {
      result = ExpLookupHandleTableEntry(a1, v4 + 4);
      *v8 = v7;
    }
    else
    {
      result = a2 + 16;
      *a3 = v4;
    }
  }
  else
  {
    result = ExpLookupHandleTableEntry(a1, 4LL, a3, v3);
    *v6 = 4LL;
  }
  return result;
}
