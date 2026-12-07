/*
 * XREFs of KiReadNextTimer2DueTimeForHrCollections
 * Callers:
 *     KiGetNextTimer2ExpirationDueTime
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReadNextTimer2DueTimeForHrCollections(char a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = qword_140F23780;
  if ( a1 )
  {
    v2 = qword_140F23768;
    if ( qword_140F23780 < (unsigned __int64)qword_140F23768 )
    {
      return qword_140F23780;
    }
    return v2;
  }
  return result;
}
