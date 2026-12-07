/*
 * XREFs of PerfInitiateLegacyPcc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PerfInitiateLegacyPcc(__int64 (*a1)(void))
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(__int64, __int64 (__fastcall *)(__int64, __int64 (*)(void)), __int64 (*)(void)))qword_140016C00)(
             qword_140016BD8,
             PccInitiateAcquireCallback,
             a1);
  if ( (int)result < 0 )
  {
    if ( a1 )
    {
      return a1();
    }
  }
  return result;
}
