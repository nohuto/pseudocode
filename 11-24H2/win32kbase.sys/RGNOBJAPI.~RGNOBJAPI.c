/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     GreCombineRgn
 *     InitializeGre
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn(this);
  }
  if ( *(_QWORD *)this )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
  }
  PopThreadGuardedObject((_QWORD *)this + 1);
}
