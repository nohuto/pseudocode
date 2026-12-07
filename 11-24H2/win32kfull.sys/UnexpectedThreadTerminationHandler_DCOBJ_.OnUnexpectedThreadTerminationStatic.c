/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    if ( --*(_WORD *)(v2 + 12) == 0xFFFF )
    {
      result = OBJECT::ReportOverflow(v2, 4LL);
    }
    *a1 = 0LL;
  }
  return result;
}
