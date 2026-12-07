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

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn(this, a2, a3, a4);
  }
  if ( *(_QWORD *)this )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this, a2, a3, a4);
  }
  PopThreadGuardedObject((_QWORD *)this + 1);
}
