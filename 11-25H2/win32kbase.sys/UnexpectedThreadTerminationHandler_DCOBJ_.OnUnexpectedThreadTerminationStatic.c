/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 */

void __fastcall UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic(
        OBJECT **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  OBJECT *v5; // rcx

  v5 = *a1;
  if ( v5 )
  {
    if ( --*((_WORD *)v5 + 6) == 0xFFFF )
    {
      OBJECT::ReportOverflow(v5, 4LL, a3, a4);
    }
    *a1 = 0LL;
  }
}
