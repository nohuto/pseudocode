/*
 * XREFs of ExpressDisablePasid @ 0x14002C710
 * Callers:
 *     ExpressDisableSvm @ 0x14002C850 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x14002CA34 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x14002CED0 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL, a3, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
