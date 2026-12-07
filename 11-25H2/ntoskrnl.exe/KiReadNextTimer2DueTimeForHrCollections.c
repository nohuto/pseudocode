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

  result = qword_140F23680;
  if ( a1 )
  {
    v2 = qword_140F23668;
    if ( qword_140F23680 < (unsigned __int64)qword_140F23668 )
    {
      return qword_140F23680;
    }
    return v2;
  }
  return result;
}
