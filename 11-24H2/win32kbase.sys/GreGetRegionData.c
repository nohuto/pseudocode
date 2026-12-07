/*
 * XREFs of GreGetRegionData
 * Callers:
 *     NtGdiGetRegionData
 * Callees:
 *     ??$GrepGetRegionData@$00VRGNOBJAPI@@@@YAKAEAVRGNOBJAPI@@KPEAU_RGNDATA@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreGetRegionData(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int Region; // ebx
  OBJECT *v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v7, a1, 1, 0);
  Region = GrepGetRegionData<1,RGNOBJAPI>((RGNOBJ *)&v7, (const struct REGION_CORE *)a2, a3);
  if ( !v9 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v7);
  }
  if ( v7 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v7);
  }
  PopThreadGuardedObject(v8);
  return Region;
}
