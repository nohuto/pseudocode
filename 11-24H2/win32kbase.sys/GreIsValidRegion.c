/*
 * XREFs of GreIsValidRegion
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

_BOOL8 __fastcall GreIsValidRegion(__int64 a1)
{
  OBJECT *v1; // rcx
  BOOL v2; // ebx
  OBJECT *v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[5]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v4, a1, 1, 0);
  v1 = v4;
  v2 = v4 != 0LL;
  if ( !v6 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v4);
    v1 = v4;
  }
  if ( v1 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v1);
  }
  PopThreadGuardedObject(v5);
  return v2;
}
