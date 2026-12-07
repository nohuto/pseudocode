/*
 * XREFs of ??0NEEDPDEVPOINTERLOCK@@QEAA@PEAUHDEV__@@@Z
 * Callers:
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     GreRealizePalette
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 */

NEEDPDEVPOINTERLOCK *__fastcall NEEDPDEVPOINTERLOCK::NEEDPDEVPOINTERLOCK(NEEDPDEVPOINTERLOCK *this, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = a2[7];
  *(_QWORD *)this = v3;
  if ( v3 )
  {
    GreAcquireSemaphoreInternal(v3);
    GrepAcquireLockValidate<4>();
  }
  return this;
}
