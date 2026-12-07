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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  OBJECT *v4; // rcx
  int v5; // eax
  BOOL v6; // ebx
  OBJECT *v8; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v8, a1, 0, 0);
  v4 = v8;
  v6 = 0;
  if ( v8 )
  {
    if ( !*((_DWORD *)v8 + 19) )
    {
      v5 = RGNOBJAPI::bDeleteRGNOBJAPI(&v8, v1, v2, v3);
      v4 = v8;
      if ( v5 )
      {
        v6 = 1;
      }
    }
  }
  if ( !v10 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v8, v1, v2, v3);
    v4 = v8;
  }
  if ( v4 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v4, v1, v2, v3);
  }
  PopThreadGuardedObject(v9);
  return v6;
}
