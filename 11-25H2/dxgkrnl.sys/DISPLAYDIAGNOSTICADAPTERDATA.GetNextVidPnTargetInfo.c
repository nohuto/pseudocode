/*
 * XREFs of ?GetNextVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAPEAVVIDPNTARGETINFO@@XZ
 * Callers:
 *     ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

struct VIDPNTARGETINFO *__fastcall DISPLAYDIAGNOSTICADAPTERDATA::GetNextVidPnTargetInfo(
        DISPLAYDIAGNOSTICADAPTERDATA *this)
{
  __int64 v1; // rax

  v1 = *((unsigned int *)this + 489);
  if ( (unsigned int)v1 >= 4 )
  {
    return 0LL;
  }
  else
  {
    return (DISPLAYDIAGNOSTICADAPTERDATA *)((char *)this + 248 * v1 + 964);
  }
}
