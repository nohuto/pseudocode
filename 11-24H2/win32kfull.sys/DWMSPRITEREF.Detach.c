/*
 * XREFs of ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 * Callers:
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@SAXPEAX@Z
 *     GreDeleteSpriteDelayDelete
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

struct DWMSPRITE *__fastcall DWMSPRITEREF::Detach(DWMSPRITEREF *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(*((OBJECT **)this + 4));
  }
  *((_QWORD *)this + 4) = 0LL;
  return (struct DWMSPRITE *)v1;
}
