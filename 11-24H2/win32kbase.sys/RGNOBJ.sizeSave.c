/*
 * XREFs of ?sizeSave@RGNOBJ@@QEAAKXZ
 * Callers:
 *     ??$GrepGetRegionData@$00VRGNOBJAPI@@@@YAKAEAVRGNOBJAPI@@KPEAU_RGNDATA@@@Z
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 * Callees:
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 */

unsigned __int64 __fastcall RGNOBJ::sizeSave(RGNOBJ *this, const struct REGION_CORE *a2)
{
  Win32kRS *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  return RGNCOREOBJ::sizeSave(&v3, a2);
}
