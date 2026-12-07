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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  OBJECT *v4; // rcx
  BOOL v5; // ebx
  OBJECT *v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v7, a1, 1, 0);
  v4 = v7;
  v5 = v7 != 0LL;
  if ( !v9 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v7, v1, v2, v3);
    v4 = v7;
  }
  if ( v4 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v4, v1, v2, v3);
  }
  PopThreadGuardedObject(v8);
  return v5;
}
