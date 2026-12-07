/*
 * XREFs of bDeleteRegion
 * Callers:
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     GreDeleteObject
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

_BOOL8 __fastcall bDeleteRegion(__int64 a1)
{
  OBJECT *v1; // rcx
  int v2; // eax
  BOOL v3; // ebx
  OBJECT *v5; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[5]; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v5, a1, 0, 0);
  v1 = v5;
  v3 = 0;
  if ( v5 )
  {
    if ( !*((_DWORD *)v5 + 19) )
    {
      v2 = RGNOBJAPI::bDeleteRGNOBJAPI(&v5);
      v1 = v5;
      if ( v2 )
      {
        v3 = 1;
      }
    }
  }
  if ( !v7 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v5);
    v1 = v5;
  }
  if ( v1 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v1);
  }
  PopThreadGuardedObject(v6);
  return v3;
}
