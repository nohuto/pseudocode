/*
 * XREFs of UserRtlCreateAtomTable
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall UserRtlCreateAtomTable(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a2 )
  {
    return RtlCreateAtomTableEx(37LL, 1LL, (__int64)a2);
  }
  return result;
}
