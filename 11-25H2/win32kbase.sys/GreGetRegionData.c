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
  __int64 v5; // rdx
  unsigned int Region; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  OBJECT *v10; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v10, a1, 1, 0);
  Region = GrepGetRegionData<1,RGNOBJAPI>((RGNOBJ *)&v10, (const struct REGION_CORE *)a2, a3);
  if ( !v12 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v10, v5, v7, v8);
  }
  if ( v10 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v10, v5, v7, v8);
  }
  PopThreadGuardedObject(v11);
  return Region;
}
