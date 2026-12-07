/*
 * XREFs of NtKSTWait
 * Callers:
 *     <none>
 * Callees:
 *     IsKSTThread
 *     UserKSTWait
 *     UserSetLastError
 */

__int64 __fastcall NtKSTWait(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( IsKSTThread(a1, a2) )
  {
    return (unsigned int)UserKSTWait();
  }
  else
  {
    UserSetLastError(5);
  }
  return v2;
}
